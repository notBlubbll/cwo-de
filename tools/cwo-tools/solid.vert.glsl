#version 450
#ifdef GL_ARB_shader_draw_parameters
#extension GL_ARB_shader_draw_parameters : enable
#endif

struct point_light
{
    vec4 color;
    ivec4 shift;
    vec4 pos;
};

struct Transform
{
    mat4 matrix;
    int shiftX;
    int shiftY;
    int shiftZ;
};

struct Parameters
{
    vec4 color;
    float white;
    float glow;
    float z_offset;
    float alpha;
    float fog_strength;
};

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
} _53;

layout(binding = 7, std430) readonly buffer PointLightIndices
{
    int pointLightIndices[];
} _110;

layout(binding = 6, std430) readonly buffer PointLights
{
    point_light pointLights[256];
} _134;

layout(binding = 0, std430) readonly buffer Transforms
{
    Transform transforms[];
} _217;

layout(binding = 2, std430) readonly buffer ParametersBuffer
{
    Parameters parameters[];
} _349;

layout(binding = 1, std430) readonly buffer PrevTransforms
{
    Transform prevTransforms[];
} _371;

#ifdef GL_ARB_shader_draw_parameters
#define SPIRV_Cross_BaseInstance gl_BaseInstanceARB
#else
uniform int SPIRV_Cross_BaseInstance;
#endif
layout(location = 0) in uvec4 inPos;
layout(location = 2) out vec2 outMotionVector;
layout(location = 0) out vec4 outColor;
layout(location = 1) in vec4 inColor;
layout(location = 1) out vec3 outNormal;
layout(location = 3) out vec3 outWorldPos;
layout(location = 4) out vec3 outSunLight;
layout(location = 5) out vec3 outPointLight;
layout(location = 12) flat out float outGlow;
layout(location = 6) out vec2 outUV;
layout(location = 7) flat out float outWhite;
layout(location = 8) flat out float outAlpha;
layout(location = 9) flat out float outFogStrength;

vec3 sunLight(vec3 worldPos, vec3 normal)
{
    float s = max(0.0, dot(normal, lightData.dir));
    vec3 l = lightData.color.xyz * s;
    vec3 camPos = _53.inverse_view[3].xyz;
    vec3 viewDir = normalize(camPos - worldPos);
    vec3 halfDir = normalize(lightData.dir + viewDir);
    float specStrength = 0.5;
    float shininess = 10.0;
    float spec = pow(max(dot(normal, halfDir), 0.0), shininess);
    l += (lightData.color.xyz * (specStrength * spec));
    return l;
}

vec3 pointLight(vec3 worldPos, vec3 normal, ivec3 shift)
{
    vec3 l = vec3(0.0);
    point_light p;
    for (int i = 0; i < 16; i++)
    {
        int index = _110.pointLightIndices[((gl_InstanceID + SPIRV_Cross_BaseInstance) * 16) + i];
        if (index < 0)
        {
            break;
        }
        p.color = _134.pointLights[index].color;
        p.shift = _134.pointLights[index].shift;
        p.pos = _134.pointLights[index].pos;
        vec3 v = (worldPos - p.pos.xyz) + vec3(shift - p.shift.xyz);
        float d = dot(v, v);
        float r = p.color.w;
        float rr = r * r;
        if (d < rr)
        {
            float s = clamp((0.25 - dot(normal, normalize(v))) * 4.0, 0.0, 1.0);
            d = 1.0 - (d / rr);
            d *= d;
            l += (p.color.xyz * (s * d));
        }
    }
    return l;
}

void main()
{
    mat3 normalMatrix = transpose(inverse(mat3(_217.transforms[(gl_InstanceID + SPIRV_Cross_BaseInstance)].matrix[0].xyz, _217.transforms[(gl_InstanceID + SPIRV_Cross_BaseInstance)].matrix[1].xyz, _217.transforms[(gl_InstanceID + SPIRV_Cross_BaseInstance)].matrix[2].xyz)));
    vec3 n = vec3(0.0, 0.0, 1.0);
    uint dim = inPos.w;
    if (dim == 0u)
    {
        n = vec3(1.0, 0.0, 0.0);
    }
    else
    {
        if (dim == 1u)
        {
            n = vec3(-1.0, 0.0, 0.0);
        }
        else
        {
            if (dim == 2u)
            {
                n = vec3(0.0, 1.0, 0.0);
            }
            else
            {
                if (dim == 3u)
                {
                    n = vec3(0.0, -1.0, 0.0);
                }
                else
                {
                    if (dim == 4u)
                    {
                        n = vec3(0.0, 0.0, 1.0);
                    }
                    else
                    {
                        if (dim == 5u)
                        {
                            n = vec3(0.0, 0.0, -1.0);
                        }
                    }
                }
            }
        }
    }
    vec3 normal = normalize(normalMatrix * n);
    vec4 worldPos = _217.transforms[(gl_InstanceID + SPIRV_Cross_BaseInstance)].matrix * vec4(vec3(inPos.xyz), 1.0);
    vec4 _323 = worldPos;
    vec3 _325 = _323.xyz + vec3(float(_217.transforms[(gl_InstanceID + SPIRV_Cross_BaseInstance)].shiftX - _53.shiftX), float(_217.transforms[(gl_InstanceID + SPIRV_Cross_BaseInstance)].shiftY - _53.shiftY), float(_217.transforms[(gl_InstanceID + SPIRV_Cross_BaseInstance)].shiftZ - _53.shiftZ));
    worldPos.x = _325.x;
    worldPos.y = _325.y;
    worldPos.z = _325.z;
    gl_Position = (_53.proj * _53.view) * worldPos;
    gl_Position.z -= _349.parameters[(gl_InstanceID + SPIRV_Cross_BaseInstance)].z_offset;
    vec4 currClip = (_53.unjittered_proj * _53.view) * worldPos;
    vec4 prevWorldPos = _371.prevTransforms[(gl_InstanceID + SPIRV_Cross_BaseInstance)].matrix * vec4(vec3(inPos.xyz), 1.0);
    vec4 _408 = prevWorldPos;
    vec3 _410 = _408.xyz + vec3(float(_371.prevTransforms[(gl_InstanceID + SPIRV_Cross_BaseInstance)].shiftX - _53.prev_shiftX), float(_371.prevTransforms[(gl_InstanceID + SPIRV_Cross_BaseInstance)].shiftY - _53.prev_shiftY), float(_371.prevTransforms[(gl_InstanceID + SPIRV_Cross_BaseInstance)].shiftZ - _53.prev_shiftZ));
    prevWorldPos.x = _410.x;
    prevWorldPos.y = _410.y;
    prevWorldPos.z = _410.z;
    vec4 prevClip = _53.prev_proj_view * prevWorldPos;
    vec2 currNDC = currClip.xy / vec2(currClip.w);
    vec2 prevNDC = prevClip.xy / vec2(prevClip.w);
    outMotionVector = (prevNDC - currNDC) * 0.5;
    outColor = inColor * 2.0;
    outNormal = normal;
    outWorldPos = worldPos.xyz;
    vec3 param = worldPos.xyz;
    vec3 param_1 = normal;
    outSunLight = sunLight(param, param_1);
    vec3 param_2 = worldPos.xyz;
    vec3 param_3 = normal;
    ivec3 param_4 = ivec3(_53.shiftX, _53.shiftY, _53.shiftZ);
    outPointLight = pointLight(param_2, param_3, param_4);
    outGlow = _349.parameters[(gl_InstanceID + SPIRV_Cross_BaseInstance)].glow;
    outUV = ((gl_Position.xy / vec2(gl_Position.w)) * 0.5) + vec2(0.5);
    outWhite = _349.parameters[(gl_InstanceID + SPIRV_Cross_BaseInstance)].white;
    outAlpha = _349.parameters[(gl_InstanceID + SPIRV_Cross_BaseInstance)].alpha;
    outFogStrength = _349.parameters[(gl_InstanceID + SPIRV_Cross_BaseInstance)].fog_strength;
    outColor *= _349.parameters[(gl_InstanceID + SPIRV_Cross_BaseInstance)].color;
}

