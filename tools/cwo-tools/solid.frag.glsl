#version 460
#extension GL_NV_gpu_shader5 : require

const float _979[16] = float[](0.03125, 0.53125, 0.15625, 0.65625, 0.78125, 0.28125, 0.90625, 0.40625, 0.21875, 0.71875, 0.09375, 0.59375, 0.96875, 0.46875, 0.84375, 0.34375);

layout(binding = 4, std140) uniform LightData
{
    mat4 light_view_proj[5];
    vec4 color;
    vec4 ambient;
    vec3 dir;
    float max_shadow_distance;
    vec4 csm_distances;
    ivec3 shift;
    uint world_color_encoding;
    vec4 sky_color1;
    vec4 sky_color2;
    vec4 fog_color;
    vec4 sun_color;
    float fog_distance;
    float shadow_intensity;
    vec2 _pad1;
} lightData;

layout(binding = 3, std140) uniform Constants
{
    mat4 view;
    mat4 proj;
    mat4 unjittered_proj;
    mat4 inverse_proj;
    mat4 inverse_proj_view;
    mat4 inverse_view;
    mat4 prev_proj_view;
    int shiftX;
    int shiftY;
    int shiftZ;
    int prev_shiftX;
    int prev_shiftY;
    int prev_shiftZ;
    float time;
    float prev_time;
    float detail_view_distance;
} _611;

layout(binding = 5) uniform sampler2D shadowMaps[5];

layout(location = 8) flat in float inAlpha;
layout(location = 0) out vec4 outColor;
layout(location = 0) in vec4 inColor;
layout(location = 4) in vec3 inSunLight;
layout(location = 5) in vec3 inPointLight;
layout(location = 3) in vec3 inWorldPos;
layout(location = 1) in vec3 inNormal;
layout(location = 6) in vec2 inUV;
layout(location = 7) in float inWhite;
layout(location = 9) flat in float inFogStrength;
layout(location = 12) flat in float inGlow;
layout(location = 1) out vec2 outMotionVector;
layout(location = 2) in vec2 inMotionVector;

float resolveDistanceFade(float encodedAlpha)
{
    if (encodedAlpha >= 0.0)
    {
        return encodedAlpha;
    }
    float fade = clamp((-encodedAlpha) - 1.0, 0.0, 1.0);
    ivec2 pixel = ivec2(gl_FragCoord.xy) & ivec2(3);
    if (fade <= _979[(pixel.y * 4) + pixel.x])
    {
        discard;
    }
    return 1.0;
}

float maxShadowDistance()
{
    return lightData.max_shadow_distance;
}

float csmDistance(int index)
{
    if (index == 0)
    {
        return lightData.csm_distances.x;
    }
    if (index == 1)
    {
        return lightData.csm_distances.y;
    }
    if (index == 2)
    {
        return lightData.csm_distances.z;
    }
    if (index == 3)
    {
        return lightData.csm_distances.w;
    }
    return lightData.max_shadow_distance;
}

int csmIndex(float fragDist)
{
    int param = 0;
    if (fragDist < csmDistance(param))
    {
        return 0;
    }
    int param_1 = 1;
    if (fragDist < csmDistance(param_1))
    {
        return 1;
    }
    int param_2 = 2;
    if (fragDist < csmDistance(param_2))
    {
        return 2;
    }
    int param_3 = 3;
    if (fragDist < csmDistance(param_3))
    {
        return 3;
    }
    return 4;
}

float shadowTest(vec3 worldPos, vec3 normal, int index)
{
    vec4 lightSpacePos = lightData.light_view_proj[index] * vec4(worldPos, 1.0);
    vec3 projCoords = lightSpacePos.xyz / vec3(lightSpacePos.w);
    vec3 _518 = projCoords;
    vec2 _523 = (_518.xy * 0.5) + vec2(0.5);
    projCoords.x = _523.x;
    projCoords.y = _523.y;
    int _537 = index;
    ivec2 shadowMapResolution = textureSize(shadowMaps[_537], 0);
    int _545 = index;
    float closestDepth = texture(shadowMaps[_545], projCoords.xy).x;
    float currentDepth = projCoords.z;
    int param = index;
    float splitFar = csmDistance(param);
    float splitNear = 0.0;
    if (index > 0)
    {
        int param_1 = index - 1;
        splitNear = csmDistance(param_1);
    }
    float bias = max(0.00015000000712461769580841064453125 * (1.0 - dot(normal, -lightData.dir)), 0.00015000000712461769580841064453125) * max(1.0, (splitFar - splitNear) / 50.0);
    return float(int(closestDepth < (currentDepth - bias)));
}

float shadowDistanceFade(float fragDist, float maxDistance)
{
    float fadeStart = maxDistance * 0.5;
    return 1.0 - smoothstep(fadeStart, maxDistance, fragDist);
}

vec3 surfaceColor(vec3 color, vec3 light)
{
    return color * clamp(light, vec3(0.0), vec3(1.0));
}

vec3 surfaceHighlights(vec3 color, vec3 light, float glow, float shine)
{
    vec3 param = color;
    vec3 param_1 = light;
    return (color * max(glow, 0.0)) + (surfaceColor(param, param_1) * max(shine - 1.0, 0.0));
}

float computeFogGradientTranslation(mat4 inverse_view)
{
    vec3 camera_ray_dir = normalize(inverse_view[2].xyz);
    vec3 forward = -camera_ray_dir;
    return 2.0 * forward.z;
}

vec2 skyFogPos(mat4 inverse_view, vec2 uv)
{
    mat4 param = inverse_view;
    float fog_gradient_translation = computeFogGradientTranslation(param);
    return vec2((uv.x * 2.0) - 1.0, ((uv.y * 2.0) - 1.0) + fog_gradient_translation);
}

vec3 applySun(vec3 sky, mat4 inverse_view, mat4 view, mat4 proj, vec2 fogPos)
{
    vec3 sunView = (view * vec4(lightData.dir * 100.0, 0.0)).xyz;
    vec4 sunClip = proj * vec4(sunView, 1.0);
    if (sunClip.w <= 0.0)
    {
        return sky;
    }
    vec3 sunNdc = sunClip.xyz / vec3(sunClip.w);
    bool _203 = sunNdc.z < 0.0;
    bool _210;
    if (!_203)
    {
        _210 = sunNdc.z > 1.0;
    }
    else
    {
        _210 = _203;
    }
    if (_210)
    {
        return sky;
    }
    mat4 param = inverse_view;
    sunNdc.y += computeFogGradientTranslation(param);
    float aspect = proj[1].y / proj[0].x;
    vec2 v = vec2((sunNdc.x - fogPos.x) * aspect, sunNdc.y - fogPos.y);
    float d = clamp(4.0 * dot(v, v), 0.0, 1.0);
    d = 1.0 - d;
    d *= lightData.sun_color.w;
    d = 1.0 - (((d * d) * d) * d);
    return mix(lightData.sun_color.xyz, sky, vec3(d));
}

vec3 skyColor(mat4 inverse_view, mat4 view, mat4 proj, vec2 uv)
{
    mat4 param = inverse_view;
    vec2 param_1 = uv;
    vec2 fogPos = skyFogPos(param, param_1);
    float t = clamp(0.20000000298023223876953125 - (fogPos.y * 0.4000000059604644775390625), 0.0, 1.0);
    t = ((3.0 * t) * t) - (((2.0 * t) * t) * t);
    vec3 sky = mix(lightData.sky_color2.xyz, lightData.sky_color1.xyz, vec3(t));
    float y = clamp(0.800000011920928955078125 - (fogPos.y * 2.0), 0.0, 1.0);
    y = ((3.0 * y) * y) - (((2.0 * y) * y) * y);
    sky = mix(lightData.fog_color.xyz, sky, vec3(y));
    vec3 param_2 = sky;
    mat4 param_3 = inverse_view;
    mat4 param_4 = view;
    mat4 param_5 = proj;
    vec2 param_6 = fogPos;
    sky = applySun(param_2, param_3, param_4, param_5, param_6);
    return sky;
}

vec3 sceneContrast(vec3 color)
{
    vec3 base = clamp(color, vec3(0.0), vec3(1.0));
    return ((base * base) * (vec3(3.0) - (base * 2.0))) + max(color - vec3(1.0), vec3(0.0));
}

vec3 surfaceContrast(vec3 color, vec3 highlights)
{
    vec3 param = clamp(color, vec3(0.0), vec3(1.0)) + max(highlights, vec3(0.0));
    return sceneContrast(param);
}

vec4 shade(inout vec4 color, vec3 sunLight, vec3 pointLight, vec3 worldPos, vec3 normal, vec2 uv, float white, float fog_strength, float glow, float shine)
{
    vec4 viewPos = _611.view * vec4(worldPos, 1.0);
    vec3 light = sunLight;
    float shadowMaxDistance = maxShadowDistance();
    bool _625 = shadowMaxDistance > 0.0;
    bool _633;
    if (_625)
    {
        _633 = lightData.shadow_intensity > 0.001000000047497451305389404296875;
    }
    else
    {
        _633 = _625;
    }
    bool _640;
    if (_633)
    {
        _640 = viewPos.z < shadowMaxDistance;
    }
    else
    {
        _640 = _633;
    }
    if (_640)
    {
        float param = viewPos.z;
        vec3 param_1 = worldPos;
        vec3 param_2 = normal;
        int param_3 = csmIndex(param);
        float shadow = shadowTest(param_1, param_2, param_3);
        float param_4 = viewPos.z;
        float param_5 = shadowMaxDistance;
        float fade = shadowDistanceFade(param_4, param_5);
        light *= (1.0 - ((lightData.shadow_intensity * fade) * shadow));
    }
    light += lightData.ambient.xyz;
    light *= (color.w * 0.5);
    light += pointLight;
    vec3 highlights = vec3(0.0);
    if (lightData.world_color_encoding != 0u)
    {
        vec3 param_6 = color.xyz;
        vec3 param_7 = light;
        float param_8 = glow;
        float param_9 = shine;
        highlights = surfaceHighlights(param_6, param_7, param_8, param_9);
        vec3 param_10 = color.xyz;
        vec3 param_11 = light;
        vec3 _708 = surfaceColor(param_10, param_11) * min(shine, 1.0);
        color.x = _708.x;
        color.y = _708.y;
        color.z = _708.z;
    }
    else
    {
        vec4 _725 = color;
        vec3 _727 = _725.xyz * (clamp(light + vec3(glow), vec3(0.0), vec3(1.0)) * shine);
        color.x = _727.x;
        color.y = _727.y;
        color.z = _727.z;
    }
    vec4 _736 = color;
    vec4 _740 = color;
    vec3 _742 = _740.xyz + ((vec3(1.0) - _736.xyz) * white);
    color.x = _742.x;
    color.y = _742.y;
    color.z = _742.z;
    highlights *= max(1.0 - white, 0.0);
    float maxDist = max(1.0, lightData.fog_distance);
    float t = clamp(viewPos.z / maxDist, 0.0, 1.0);
    float k = (2.0 * maxDist) / 1024.0;
    float raw = 1.0 - exp((-k) * t);
    float w = raw / (1.0 - exp(-k));
    mat4 param_12 = _611.inverse_view;
    mat4 param_13 = _611.view;
    mat4 param_14 = _611.proj;
    vec2 param_15 = uv;
    vec3 sky = skyColor(param_12, param_13, param_14, param_15);
    w += (clamp(lightData.dir.z, 0.0, 1.0) * ((w * w) - w));
    w += (clamp(-lightData.dir.z, 0.0, 1.0) * ((1.0 - ((1.0 - w) * (1.0 - w))) - w));
    vec4 _830 = color;
    vec4 _834 = color;
    vec3 _836 = _834.xyz + ((lightData.fog_color.xyz - _830.xyz) * (w * clamp(fog_strength, 0.0, 1.0)));
    color.x = _836.x;
    color.y = _836.y;
    color.z = _836.z;
    highlights *= (1.0 - (w * clamp(fog_strength, 0.0, 1.0)));
    w *= w;
    vec4 _855 = color;
    vec4 _859 = color;
    vec3 _861 = _859.xyz + ((sky - _855.xyz) * w);
    color.x = _861.x;
    color.y = _861.y;
    color.z = _861.z;
    highlights *= (1.0 - w);
    float gray = dot(vec3(0.2989999949932098388671875, 0.58700001239776611328125, 0.114000000059604644775390625), color.xyz);
    vec4 _882 = color;
    vec2 _886 = mix(vec2(gray), _882.yz, vec2(0.550000011920928955078125));
    color.y = _886.x;
    color.z = _886.y;
    float highlightGray = dot(vec3(0.2989999949932098388671875, 0.58700001239776611328125, 0.114000000059604644775390625), highlights);
    vec3 _896 = highlights;
    vec2 _899 = mix(vec2(highlightGray), _896.yz, vec2(0.550000011920928955078125));
    highlights.y = _899.x;
    highlights.z = _899.y;
    vec3 param_16 = color.xyz;
    vec3 param_17 = highlights;
    vec3 _909 = surfaceContrast(param_16, param_17);
    color.x = _909.x;
    color.y = _909.y;
    color.z = _909.z;
    return color;
}

vec4 shade(vec4 color, vec3 sunLight, vec3 pointLight, vec3 worldPos, vec3 normal, vec2 uv, float white, float fog_strength, float glow)
{
    vec4 param = color;
    vec3 param_1 = sunLight;
    vec3 param_2 = pointLight;
    vec3 param_3 = worldPos;
    vec3 param_4 = normal;
    vec2 param_5 = uv;
    float param_6 = white;
    float param_7 = fog_strength;
    float param_8 = glow;
    float param_9 = 1.0;
    vec4 _938 = shade(param, param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8, param_9);
    return _938;
}

vec3 encodeWorldColor(vec3 color)
{
    return clamp(color / vec3(2.0), vec3(0.0), vec3(1.0));
}

vec3 encodeSceneColor(vec3 color)
{
    vec3 _425;
    if (lightData.world_color_encoding != 0u)
    {
        vec3 param = color;
        _425 = encodeWorldColor(param);
    }
    else
    {
        _425 = color;
    }
    return _425;
}

void main()
{
    float param = inAlpha;
    float _1001 = resolveDistanceFade(param);
    float alpha = _1001;
    vec4 param_1 = inColor;
    vec3 param_2 = inSunLight;
    vec3 param_3 = inPointLight;
    vec3 param_4 = inWorldPos;
    vec3 param_5 = normalize(inNormal);
    vec2 param_6 = inUV;
    float param_7 = inWhite;
    float param_8 = inFogStrength;
    float param_9 = inGlow;
    outColor = shade(param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8, param_9);
    outColor.w = alpha;
    vec3 param_10 = outColor.xyz;
    vec3 _1041 = encodeSceneColor(param_10);
    outColor.x = _1041.x;
    outColor.y = _1041.y;
    outColor.z = _1041.z;
    outMotionVector = inMotionVector;
}

