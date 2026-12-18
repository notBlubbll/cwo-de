float World::height(int x, int y, float elevation, float cliffs, float river, float lavaRiver, float poisonRiver,
                    float sand, float road, float mountains, AreaInfo *info, int flags)
{
#if BUILT_IN_MOD_WORLD_TYPES
    // The world types (cube/BuiltInMods.h): a flat world answers the plain's constant height
    // before any of the recipe below runs - hills, places, rivers, cliffs - and every consumer
    // of the height agrees on the same plain, exactly plus.c's flatpatch pinning its noise
    // stage's return for the 2019 engine. The sea reads at 500; the plain's 600 stands above it.
    if (m_worldType != WorldTypeNormal)
        return (float)FlatWorldHeight;
#endif
    float level = elevation;
    float roughWeight = 1.0f;
    float hillWeight = 1.0f;
    double fineY = y * 0.005;
    double fineX = x * 0.005;
    float amplitude = (noise(fineX + 3363.0, fineY + 7874.0) + 1.0f) * 25.0f - 10.0f;
    bool lowWater = false;
    if (info->type != PlaceNone) {
        float influence = info->influence;
        if (influence > 0.0001f) {
            float target = locationWaterWeight(*info);
            if (target < 10.0f) {
                target = 10.0f;
                lowWater = true;
            }
            if (target >= 1.0f) {
                float smooth = smoothStep(std::min(1.0f, influence + influence));
                int type = info->type;
                if (type == PlaceMountain) {
                    if ((flags & HeightFlagSkipPlaceAndHills) == 0) {
                        level = influence * influence * 180.0f + level;
                    }
                } else if (type == PlaceCrater) {
                    float radius = (float)info->radius;
                    float rim = std::min(influence + influence, 1.0f);
                    float inner = std::max(influence - 0.5f + (influence - 0.5f), 0.0f);
                    roughWeight = 1.0f - smooth;
                    level = rim * rim * 0.1f * radius + level;
                    level -= (1.0f - (1.0f - inner) * (1.0f - inner)) * radius * 0.25f;
                } else if (type == PlaceVolcano) {
                    float rim = std::min(influence / 0.85f, 1.0f);
                    float inner = std::max((influence - 0.85f) / 0.15f, 0.0f);
                    roughWeight = 1.0f - smooth;
                    level = rim * rim * rim * 180.0f + level;
                    level -= (1.0f - (1.0f - inner) * (1.0f - inner)) * 20.0f;
                } else if (type != PlaceManaPump && type != PlaceRock && type != PlaceCanyon && type != PlaceBeach) {
                    roughWeight = 1.0f - smooth;
                    if (amplitude > 10.0f) {
                        amplitude += (10.0f - amplitude) * smooth;
                    }
                    if (type == PlaceCastle || type == PlaceLake || type == PlaceLavaLake || type == PlaceArena) {
                        hillWeight = roughWeight;
                        level = (target - level) * smooth + level;
                    } else {
                        level = (target - level) * influence + level;
                    }
                }
            }
        }
    }
    level = std::max(-256.0f, level);
    float pathWeight = std::min(road + road, 1.0f);
    double coarseX = x * 0.015;
    float flat = (1.0f - std::min(lavaRiver + lavaRiver, 1.0f)) * (1.0f - std::min(river + river, 1.0f)) *
                 (1.0f - std::min(poisonRiver + poisonRiver, 1.0f));
    float hills = 1.0f - (1.0f - pathWeight * 0.5f) * flat * hillWeight;
    float low = (std::min)(1.0f, (std::max)(0.0f, level * 0.05f));
    double coarseY = y * 0.015;
    float hillNoise = (noise(coarseX + 4447657.0, coarseY + 87878.0) + 1.0f) * 0.5f;
    hills *= hills;
    level += hillNoise * ((1.0f - hills * hills) * low * amplitude);
    float high = (std::max)(0.0f, (std::min)(1.0f, level * 0.1f));
    double middleY = y * 0.01;
    double middleX = x * 0.01;
    float rough = noise(coarseX + 234234.0, coarseY + 12233.0);
    rough += noise(middleX + 10943.0, middleY + 98433.0);
    rough *= (1.0f - (1.0f - (1.0f - pathWeight) * flat * roughWeight)) * high;
    if (rough > 0.0f && cliffs < 0.5f) {
        float extra = 0.0f;
        if (info->type == PlaceCanyon)
            extra = std::min(1.0f, info->influence + info->influence);
        float edge = 1.0f - std::min(rough * 20.0f, 1.0f);
        float step = (std::min)(1.0f, (std::max)(0.0f, noise(fineX + 7743.0, fineY + 98834.0) + extra));
        float open = std::max(1.0f - (cliffs + cliffs), 0.0f);
        level += (1.0f - edge * edge) * open * 20.0f * step * step;
        if (rough > 0.5f) {
            edge = 1.0f - std::min((rough - 0.5f) * 20.0f, 1.0f);
            step = (std::min)(1.0f, (std::max)(0.0f, noise(fineX + 6777.0, fineY + 8887.0) + extra));
            level += (1.0f - edge * edge) * open * 20.0f * step * step;
        }
        if (rough > 0.75f) {
            edge = 1.0f - std::min((rough - 0.75f) * 20.0f, 1.0f);
            step = (std::min)(1.0f, (std::max)(0.0f, noise(fineX + 2133.0, fineY + 444.0) + extra));
            level += (1.0f - edge * edge) * open * 20.0f * step * step;
        }
    }
    float ground = level;
    if ((flags & HeightFlagSkipPlaceAndHills) == 0) {
        if (info->type != PlaceNone && (flags & HeightFlagSkipPlaceShape) == 0) {
            int kind = info->environment;
            if (kind != EnvironmentTypeNone) {
                if (kind == EnvironmentTypeRaisedPlateau) {
                    float radius = (float)info->radius;
                    float outer = radius * 0.7f;
                    float inner = radius * 0.5f;
                    if (outer * outer > info->squaredDistance) {
                        outer -= inner;
                        float t = 1.0f - (sqrtf(info->squaredDistance) - inner) / outer;
                        t = std::min(1.0f, t);
                        level += smoothStep(t) * outer * 0.75f;
                    }
                } else if (kind == EnvironmentTypeMoat && !lowWater) {
                    float radius = (float)info->radius;
                    float squaredDistance = info->squaredDistance;
                    int inner = (int)(radius * 0.3f);
                    int outer = (int)(radius * 0.75f);
                    if ((float)(outer * outer) > squaredDistance) {
                        double noiseY = y * 0.02 + 8743.0;
                        double noiseX = x * 0.02 + 98453466.0;
                        float width = noise(noiseX, noiseY) * 25.0f + 30.0f;
                        if (squaredDistance > ((float)outer - width) * ((float)outer - width)) {
                            float t = ((float)outer - sqrtf(squaredDistance)) / width;
                            level -= t * t * 100.0f;
                        } else if (squaredDistance > (float)(inner * inner)) {
                            float t = (sqrtf(squaredDistance) - (float)inner) / (noise(noiseX, noiseY) * 25.0f + 30.0f);
                            t = std::min(t, 1.0f);
                            level -= t * t * 100.0f;
                        }
                    }
                } else if (kind == EnvironmentTypeSpiralHill ||
                           (kind == EnvironmentTypeSpiralDepression && !lowWater)) {
                    float reach = (float)info->radius * 0.6f;
                    if (reach * reach > info->influence) {
                        // A spiral ramp around the place's centre: the angle of the column, turned and mirrored by the
                        // cell's hashes, and the turn it lies on.
                        plasma::Vector<2, float> offset = morphOffset(x, y);
                        float offsetX = (float)((((long long)x - info->center[0]) << FixedFractionBits) +
                                                (long long)(offset[0] * FixedUnitsPerBlock)) *
                                        (1.0f / FixedUnitsPerBlock);
                        float offsetY = (float)((((long long)y - info->center[1]) << FixedFractionBits) +
                                                (long long)(offset[1] * FixedUnitsPerBlock)) *
                                        (1.0f / FixedUnitsPerBlock);
                        float distance = sqrtf(offsetY * offsetY + offsetX * offsetX);
                        offsetX /= distance;
                        offsetY /= distance;
                        float angle = acosf(offsetX);
                        if (offsetY < 0.0f) {
                            angle = (float)(TwoPi - angle);
                        }
                        int cellX = floorDivide(x, BlocksPerPlace);
                        int cellY = floorDivide(y, BlocksPerPlace);
                        if (info->large) {
                            cellX = floorDivide(cellX, 2) * 2;
                            cellY = floorDivide(cellY, 2) * 2;
                        }
                        float turn = (float)(random(cellX + 426158892, cellY) % 1000000) / 1000000.0f;
                        angle = (float)((turn + turn) * Pi + angle);
                        if (angle > TwoPi) {
                            angle = (float)(angle - TwoPi);
                        }
                        if (random(cellX + 1897655455, cellY) & 1) {
                            angle = (float)(TwoPi - angle);
                        }
                        float pitch = (float)(random(cellX + 5127708, cellY) % 20 + 25);
                        float cap = std::min(reach / pitch * 15.0f, 150.0f);
                        float slope = reach / 6.0f;
                        float turns = ((float)(reach - angle / TwoPi * pitch) - distance) / pitch;
                        if (turns >= -0.25f) {
                            float whole = (float)floorToInt(turns);
                            float part = turns - whole - 0.75f;
                            float step;
                            if (part > 0.0f) {
                                step = smoothStep(std::min(1.0f, part * 4.0f));
                            } else {
                                step = 0.0f;
                            }
                            step += whole;
                            if (step > 0.0f) {
                                angle = (float)(step * TwoPi + angle);
                            }
                            if (turns < 0.0f) {
                                angle *= turns * 4.0f + 1.0f;
                            }
                            if (angle < 1.0f) {
                                angle *= angle;
                            }
                            float rise = sqrtf(angle) * slope;
                            rise = std::min(cap, rise);
                            if (kind == EnvironmentTypeSpiralDepression) {
                                level -= rise;
                            } else {
                                level += rise;
                            }
                        }
                    }
                }
            }
        }
        if (cliffs > 0.5f) {
            float peak = std::min(1.0f, std::max(0.0f, (cliffs - 0.75f) * 4.0f));
            float steep = cliffs - 0.5f + (cliffs - 0.5f);
            float ridge = (std::max)(0.0f, (std::min)(1.0f, (1.0f - peak) * (peak * 4.0f)));
            level = (noise(middleX + 8757.0, middleY + 9087.0) * 0.25f + 0.75f) * (steep * steep * 100.0f) + level;
            float ridgeHeight = hillRidge(x, y);
            level += ridgeHeight * ridge * 16.0f;
        }
    }
    if ((flags & HeightFlagSkipRiverBeds) == 0) {
        if (river > 0.5f) {
            float shallow = 1.0f - (river - 0.5f + (river - 0.5f));
            float depth = (std::min)(1.0f, (std::max)(0.0f, (level + 5.0f) * 0.1f));
            float bed = (noise(x * 0.025 + 35.0, y * 0.025 + 8933.0) + 1.0f) * 0.5f *
                        (1.0f - shallow * shallow * shallow) * 9.5f;
            level -= bed * depth + 2.0f;
        } else if (lavaRiver > 0.5f) {
            level += -2.0f;
        } else if (poisonRiver > 0.5f) {
            level += -2.0f;
        } else if (sand > 0.5f || road > 0.5f || isBeach(x, y, level)) {
            level += -1.0f;
            if (cliffs > 0.5f) {
                level += -1.0f;
            }
        }
    }
    if ((flags & HeightFlagCaveMouths) != 0 && cliffs > 0.5f) {
        float density = caveDensity(x, y, info->type, info->influence);
        if (density > 0.0f) {
            float middle = (noise(middleX + 7474.0, middleY + 98984.0) + 1.0f) * 20.0f + ground;
            float scale = noise(x * 0.02 + 8744.0, y * 0.02 + 904.0) * 0.025f + 0.06f;
            float z = level;
            while (z > ground) {
                z = (float)floorToInt(z);
                float t = (float)fabs((z - middle) * scale);
                t = std::min(t, 1.0f);
                float solid = 1.0f - (1.0f - t * t) * density;
                if (smoothStep(solid) * ((level - z) * 0.1f + 0.5f) > 0.5f) {
                    break;
                }
                z += -1.0f;
            }
            return z;
        }
    }
    return level;
}