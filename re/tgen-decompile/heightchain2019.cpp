// ============================================================
float World::locationWaterWeight(const AreaInfo &info)
{
    BiomeSample sample;
    biomeSample(info.center[0], info.center[1], sample);
    return sample.biomeElevation(info.type, 1.0f);
}
// ============================================================
float World::valleyWater(int x, int y, float road, float firelands, float undead, float wetlands, float mountains,
                         AreaInfo *info)
{
    float result = 0.0f;
    if (firelands < 0.5f && undead < 0.5f) {
        double fineY = y * 0.0005;
        double coarseY = y * 0.01;
        double middleY = y * 0.0025;
        double fineX = x * 0.0005;
        double middleX = x * 0.0025;
        double coarseX = x * 0.01;
        float waterChannelNoise = noise(middleX + 23123.0, middleY + 42432.0) * 0.5f;
        waterChannelNoise += noise(fineX + 23123.0, fineY + 42432.0);
        waterChannelNoise += noise(coarseX + 23123.0, coarseY + 42432.0) * 0.1f;
        float ridge = fabs(waterChannelNoise);
        if (wetlands > 0.00001f) {
            float wetlandTributaryNoise = noise(middleX + 53455.0, middleY + 6547.0) * 0.5f;
            wetlandTributaryNoise += noise(fineX + 5553445.0, fineY + 123321.0);
            wetlandTributaryNoise += noise(coarseX + 6455445.0, coarseY + 33223.0) * 0.1f;
            ridge *= 1.0f - (1.0f - (float)fabs(wetlandTributaryNoise)) * wetlands;
        }
        ridge *= 5.0f;
        if (ridge > 0.5f) {
            ridge = (ridge - 0.5f) * 0.5f;
            ridge = ridge * ridge * ridge + 0.5f;
        }
        float valley = std::max(1.0f - ridge, 0.0f);
        result = (1.0f - std::min(firelands + firelands, 1.0f)) * (valley * valley) *
                 (1.0f - std::min(undead + undead, 1.0f));
    }
    if (info->type != PlaceNone) {
        float influence = info->influence;
        if (info->type == PlaceLake) {
            result += (1.0f - result) * (std::max)(0.0f, (influence - 0.4f) / 0.6f);
        } else {
            float outside = std::max(0.0f, (influence - 0.1f) * 10.0f);
            outside = 1.0f - std::min(1.0f, outside);
            result *= 1.0f - (1.0f - outside * outside);
            if (info->environment == EnvironmentTypeElementalRing) {
                if (landBiome(findRegion(info->center[0], info->center[1])) != BiomeFirelands) {
                    if ((float)(info->radius * info->radius) > info->squaredDistance) {
                        float radius = (float)info->radius;
                        float edge = (float)fabs((sqrtf(info->squaredDistance) - radius * 0.75f) / (radius * 0.25f));
                        edge = std::min(edge, 1.0f);
                        result += (1.0f - edge * edge) * (1.0f - edge * edge) * (1.0f - result);
                    }
                }
            }
        }
    }
    float high = std::max(0.0f, (road - 0.4f) * 10.0f);
    high = std::min(1.0f, high);
    return (1.0f - high) * result;
}
// ============================================================
float World::lavaChannels(int x, int y, float road, float firelands, float mountains, AreaInfo *info)
{
    float result = 0.0f;
    if (firelands > 0.5f) {
        float n = noise(x * 0.0023 + 330003.0, y * 0.0023 + 323322.0) * 0.5f;
        n += noise(x * 0.00045 + 88989.0, y * 0.00045 + 1001.0);
        n += noise(x * 0.01 + 558587.0, y * 0.01 + 198743.0) * 0.1f;
        float ridge = fabs(n) * 5.0f;
        if (ridge > 0.5f) {
            ridge = (ridge - 0.5f) * 0.5f;
            ridge = ridge * ridge * ridge + 0.5f;
        }
        float peak = std::max(1.0f - ridge, 0.0f);
        result = peak * peak * ((firelands - 0.5f) * 2.0f) * (1.0f - mountains);
    }
    if (info->type != PlaceNone) {
        if (info->type == PlaceLavaLake) {
            result += (1.0f - result) * (std::max)(0.0f, (info->influence - 0.4f) / 0.6f);
        } else if (info->type == PlaceVolcano) {
            float inner = (info->radius * 0.3f) * (info->radius * 0.3f);
            if (inner > info->squaredDistance)
                result += 1.0f - info->squaredDistance / inner;
        } else {
            float outside = std::max(0.0f, (info->influence - 0.1f) * 10.0f);
            outside = 1.0f - std::min(1.0f, outside);
            result *= 1.0f - (1.0f - outside * outside);
            if (info->environment == EnvironmentTypeElementalRing) {
                if (landBiome(findRegion(info->center[0], info->center[1])) == BiomeFirelands) {
                    if ((float)(info->radius * info->radius) > info->squaredDistance) {
                        float radius = (float)info->radius;
                        float edge = (float)fabs((sqrtf(info->squaredDistance) - radius * 0.75f) / (radius * 0.25f));
                        edge = std::min(edge, 1.0f);
                        result += (1.0f - edge * edge) * (1.0f - edge * edge) * (1.0f - result);
                    }
                }
            }
        }
    }
    float high = std::max(0.0f, (road - 0.4f) * 10.0f);
    high = std::min(1.0f, high);
    return (1.0f - high) * result;
}
// ============================================================
float World::poisonChannels(int x, int y, float road, float undead, float mountains, AreaInfo *info)
{
    float result = 0.0f;
    if (undead > 0.5f) {
        float n = noise(x * 0.0025 + 5253.0, y * 0.0025 + 809834.0) * 0.5f;
        n += noise(x * 0.0005 + 6664.0, y * 0.0005 + 7567567.0);
        n += noise(x * 0.01 + 80084.0, y * 0.01 + 5664.0) * 0.1f;
        float ridge = fabs(n) * 5.0f;
        if (ridge > 0.5f) {
            ridge = (ridge - 0.5f) * 0.5f;
            ridge = ridge * ridge * ridge + 0.5f;
        }
        result = std::max(1.0f - ridge, 0.0f);
        result *= result;
        result *= (undead - 0.5f) * 2.0f;
        result *= 1.0f - mountains;
    }
    if (info->type != PlaceNone) {
        float outside = std::max(0.0f, (info->influence - 0.1f) * 10.0f);
        outside = 1.0f - std::min(1.0f, outside);
        result *= 1.0f - (1.0f - outside * outside);
    }
    float high = std::max(0.0f, (road - 0.4f) * 10.0f);
    high = std::min(1.0f, high);
    return (1.0f - high) * result;
}
// ============================================================
float World::mountainCliffs(int x, int y, float elevation, float mountains, float river, float lavaRiver,
                            float poisonRiver, float road, AreaInfo *info)
{
    float cliffBaseNoise = noise(x * 0.0015 + 565.0, y * 0.0015 + 8877.0);
    float base = std::max(0.0f, cliffBaseNoise + cliffBaseNoise + (mountains + 1.0f));
    float coarseRidgeNoise = noise(x * 0.001 + 34234.0, y * 0.001 + 3245.0);
    coarseRidgeNoise *= noise(x * 0.0015 + 545.0, y * 0.0015 + 654665.0);
    float fineRidgeNoise = noise(x * 0.006 + 55545.0, y * 0.006 + 6566.0);
    float ridge = fabs(fineRidgeNoise * 0.2f + (coarseRidgeNoise + coarseRidgeNoise));
    ridge = std::max(1.0f - ridge, 0.0f);
    float keep = 1.0f;
    int type = info->type;
    if (type != PlaceNone) {
        float influence = info->influence;
        if (influence > 0.0f) {
            if (type == PlaceMountain || type == PlaceVolcano) {
                ridge += (noise(x * 0.025 + 84333.0, y * 0.025 + 98111.0) + 1.0f) * (influence * 0.5f) * (1.0f - ridge);
                base += influence + influence;
            } else {
                switch (type) {
                case PlaceManaPump:
                case PlaceRock:
                case PlaceCanyon:
                case PlaceBeach:
                    break;
                default:
                    float t = std::max(0.0f, influence + influence);
                    t = std::min(1.0f, t);
                    keep = 1.0f - smoothStep(t);
                    break;
                }
            }
        }
    }
    float low = (std::min)(1.0f, (std::max)(0.0f, (elevation + 80.0f) * 0.05f));
    if (base <= 0.0f)
        return 0.0f;
    float t = std::min(1.0f, base);
    float others = 1.0f - (1.0f - std::min(lavaRiver + lavaRiver, 1.0f)) * (1.0f - std::min(river + river, 1.0f)) *
                              (1.0f - std::min(poisonRiver + poisonRiver, 1.0f)) *
                              (1.0f - std::min(road + road, 1.0f)) * keep;
    float value = (1.0f - smoothStep(others)) * smoothStep(t) * (low * ridge);
    if (value > 0.5f) {
        float excess = value - 0.5f;
        float clamped = (std::max)(0.0f, (std::min)(1.0f, excess * 4.0f));
        float cave = caveDensity(x, y, type, info->influence);
        cave = smoothStep(cave);
        value = (1.0f - (1.0f - (1.0f - cave) * (1.0f - cave)) * (1.0f - clamped * clamped)) * excess + 0.5f;
    }
    return value;
}
// ============================================================
float World::sandAmount(int x, int y, float humidity, float cliffs, float desertness)
{
    double result = (noise(x * 0.01 + 647646.0, y * 0.01 + 84373.0) + (1.5 - humidity)) * 0.3f + desertness;
    result += noise(x * 0.02 + 43234.0, y * 0.02 + 5345345.0) * 0.2;
    result += noise(x * 0.05 + 77878.0, y * 0.05 + 9888.0) * 0.1;
    return result;
}