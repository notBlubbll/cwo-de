BuildingType World::streetBuildingType(int zoneX, int zoneY, const plasma::Vector<2, int> &point, const AreaInfo &info)
{
    int blockX = zoneX * BlocksPerCell;
    int cellX = floorDivide(blockX, BlocksPerPlace);
    int blockY = zoneY * BlocksPerCell;
    int cellY = floorDivide(blockY, BlocksPerPlace);
    bool large = info.large;
    if (large) {
        cellX = floorDivide(cellX, 2) * 2;
        cellY = floorDivide(cellY, 2) * 2;
    }
    plasma::Vector<2, int> dungeon(0, 0);
    int dungeonKind = dungeonType(cellX, cellY, info.type, large);
    if (dungeonKind != 0) {
        dungeon = dungeonPosition(cellX, cellY, info.type, large);
        if (dungeonKind == PlaceShrine) {
            if (zoneX == dungeon[0] + 4 && zoneY == dungeon[1]) {
                return BuildingShrineEntrance;
            }
            if (zoneX == dungeon[0] + 3 && zoneY == dungeon[1]) {
                return BuildingShrineDescent10;
            }
            if (zoneX == dungeon[0] + 2 && zoneY == dungeon[1]) {
                return BuildingShrineDescent20;
            }
            if (zoneX == dungeon[0] + 1 && zoneY == dungeon[1]) {
                return BuildingShrineDescent30;
            }
            if (zoneX == dungeon[0] && zoneY == dungeon[1]) {
                return BuildingShrineDescent40;
            }
        } else if (dungeonKind == PlaceMines) {
            if (zoneX == dungeon[0] + 4 && zoneY == dungeon[1]) {
                return BuildingMineEntrance;
            }
            if (zoneX == dungeon[0] + 3 && zoneY == dungeon[1]) {
                return BuildingMineDescent10;
            }
            if (zoneX == dungeon[0] + 2 && zoneY == dungeon[1]) {
                return BuildingMineDescent20;
            }
            if (zoneX == dungeon[0] + 1 && zoneY == dungeon[1]) {
                return BuildingMineDescent30;
            }
            if (zoneX == dungeon[0] && zoneY == dungeon[1]) {
                return BuildingMineDescent40;
            }
        } else if (dungeonKind == PlaceVault) {
            if (zoneX == dungeon[0] + 4 && zoneY == dungeon[1]) {
                return BuildingVaultEntrance;
            }
            if (zoneX == dungeon[0] + 3 && zoneY == dungeon[1]) {
                return BuildingVaultDescent10;
            }
            if (zoneX == dungeon[0] + 2 && zoneY == dungeon[1]) {
                return BuildingVaultDescent20;
            }
            if (zoneX == dungeon[0] + 1 && zoneY == dungeon[1]) {
                return BuildingVaultDescent30;
            }
            if (zoneX == dungeon[0] && zoneY == dungeon[1]) {
                return BuildingVaultDescent40;
            }
        } else if (dungeonKind == PlaceGrotto) {
            if ((zoneX == dungeon[0] || zoneX == dungeon[0] - 1) && (zoneY == dungeon[1] || zoneY == dungeon[1] - 1)) {
                return BuildingSewerOrGrottoEntrance;
            }
        } else if (dungeonKind == PlacePyramid) {
            if ((zoneX == dungeon[0] || zoneX == dungeon[0] - 1) && (zoneY == dungeon[1] || zoneY == dungeon[1] - 1)) {
                return BuildingPyramidEntrance;
            }
        } else if (dungeonKind == PlaceTemple) {
            if ((zoneX == dungeon[0] || zoneX == dungeon[0] - 1) && (zoneY == dungeon[1] || zoneY == dungeon[1] - 1)) {
                return BuildingTempleEntrance;
            }
        } else if (dungeonKind == PlaceSewers) {
            if ((zoneX == dungeon[0] || zoneX == dungeon[0] - 1) && (zoneY == dungeon[1] || zoneY == dungeon[1] - 1)) {
                return BuildingSewerOrGrottoEntrance;
            }
        }
    }
    if (info.type != PlaceNone && info.influence > 0.5f) {
        // The place's mission target, up to three squares from the centre, keeps the squares within its reach free.
        int target = missionTargetType(info.type, cellX, cellY, info.large);
        if (target != 0) {
            int targetX = floorDivide(info.center[0], BlocksPerCell) + random(cellX + 561365, cellY) % 7 - 3;
            int targetY = floorDivide(info.center[1], BlocksPerCell) + random(cellX + 66165, cellY) % 7 - 3;
            if (zoneX == targetX && zoneY == targetY) {
                return static_cast<BuildingType>(target);
            }
            int reach = buildingReach(target);
            if ((zoneY - targetY) * (zoneY - targetY) + (zoneX - targetX) * (zoneX - targetX) <
                (reach + 1) * (reach + 1)) {
                return BuildingNone;
            }
        }
    }
    if (info.type == PlaceVillage) {
        int plotX = floorDivide(zoneX, 3);
        int plotY = floorDivide(zoneY, 3);
        int plot = hamletPlot(zoneX, zoneY, EnvironmentTypeMoat, dungeon);
        if (plot != PlotNone) {
            if (plot == PlotField) {
                BiomeSample sample;
                biomeSample(point[0], point[1], sample);
                if (sample.undead(info.type, info.influence) > 0.5f) {
                    return BuildingGraveyard;
                }
                return static_cast<BuildingType>(random(plotX + 5202113, plotY) %
                                                     (BuildingKaleField - BuildingPumpkinField + 1) +
                                                 BuildingPumpkinField);
            } else if ((zoneX % 3 + 3) % 3 != 2 && (zoneY % 3 + 3) % 3 != 2) {
                plasma::Vector<2, int> corner = houseCorner(plotX, plotY);
                if (plot == PlotInn)
                    return static_cast<BuildingType>(plasma::Vector<2, int>(zoneX, zoneY) != corner
                                                         ? BuildingHouseUpperRoom
                                                         : BuildingHouseEntrance);
                if (plot == PlotGuildHall)
                    return static_cast<BuildingType>(
                        plasma::Vector<2, int>(zoneX, zoneY) == corner ? BuildingGuildHallCentre : BuildingGuildHall);
                if (plot == PlotFlightMaster)
                    return static_cast<BuildingType>(
                        plasma::Vector<2, int>(zoneX, zoneY) == corner ? BuildingFlightMasterSite : BuildingNone);
                if (plot < PlotSmithy || plot > PlotTailorsShop) {
                    bool built;
                    if (zoneX == corner[0]) {
                        built = zoneY == corner[1] || random(plotX + 4560941, plotY) % 3 == 0;
                    } else {
                        built = zoneY == corner[1] && random(plotX + 277965, plotY) % 3 == 0;
                    }
                    if (built || (random(plotX + 63380, plotY) & 7) == 0) {
                        if (plasma::Vector<2, int>(zoneX, zoneY) != corner) {
                            return static_cast<BuildingType>(
                                random(zoneX + 1222933, zoneY) % 10 != 0 ? BuildingHouseRoom : BuildingHouseUpperRoom);
                        }
                        return BuildingHouseEntrance;
                    }
                } else {
                    int part = housePart(zoneX, zoneY);
                    if (plot == PlotSmithy && part == 1) {
                        return BuildingHouseCourtyard;
                    }
                    if (part < (plot == PlotSmithy ? 4 : 3) || (random(zoneX + 64712, zoneY) & 1) != 0) {
                        switch (random(zoneX + 3214343, zoneY) % 3) {
                        case 0:
                            return BuildingHouseCourtyard;
                        case 1:
                            return static_cast<BuildingType>(plasma::Vector<2, int>(zoneX, zoneY) != corner
                                                                 ? BuildingHouseRoom
                                                                 : BuildingHouseEntrance);
                        case 2:
                            return BuildingHousePavilion;
                        }
                    }
                }
            }
        } else {
            if (zoneX % 2 == 0 && zoneY % 2 == 0 && random(zoneX + 467931, zoneY) % 10 == 0 && info.influence > 0.5f) {
                BiomeSample sample;
                biomeSample(point[0], point[1], sample);
                return static_cast<BuildingType>(
                    sample.temperature(info.type, info.influence) > 0.75f ? BuildingPalmPlaza : BuildingOakPlaza);
            }
        }
    }
    if (info.type == PlaceAncientRuins) {
        int plotX = floorDivide(zoneX, 3);
        int plotY = floorDivide(zoneY, 3);
        if (isPlotInner(plotX, plotY, PlaceAncientRuins, dungeon)) {
            unsigned int hash = random(plotX, plotY);
            if (hash & 1) {
                hash /= 2;
                if (hash % 20 == 0) {
                    if ((zoneX % 3 + 3) % 3 == 1 && (zoneY % 3 + 3) % 3 == 1) {
                        return static_cast<BuildingType>((hash / 20 & 1) + BuildingSanctuary);
                    }
                } else if ((zoneX % 3 + 3) % 3 != 2 && (zoneY % 3 + 3) % 3 != 2) {
                    return static_cast<BuildingType>((random(zoneX + 5064334, zoneY) & 1) + BuildingRuinedPavilion);
                }
            }
        }
    }
    if (info.type == PlaceCircleOfPower) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        if (zoneX == centerX) {
            if (zoneY == centerY) {
                return BuildingInscribedMenhir;
            }
            if (zoneY == centerY + 1) {
                return BuildingCircleOfPowerSite;
            }
        }
        if ((zoneX == centerX - 4 && zoneY == centerY) || (zoneX == centerX + 4 && zoneY == centerY) ||
            (zoneX == centerX && (zoneY == centerY - 4 || zoneY == centerY + 4)) ||
            (zoneX == centerX - 3 && zoneY == centerY - 3) ||
            (zoneX == centerX + 3 && (zoneY == centerY - 3 || zoneY == centerY + 3)) ||
            (zoneX == centerX - 3 && zoneY == centerY + 3)) {
            return BuildingMenhir;
        }
        if (placeInfluence(PlaceCircleOfPower, info.large,
                           placeSquaredDistance(info.center, blockX + BlocksPerCell / 2, blockY + BlocksPerCell / 2)) >
            0.5f) {
            return BuildingNone;
        }
    }
    if (info.type == PlaceCamp || info.type == PlaceBanditCamp) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        if (zoneX == centerX && zoneY == centerY) {
            return BuildingCampfireSite;
        }
        if ((zoneY - centerY) * (zoneY - centerY) + (zoneX - centerX) * (zoneX - centerX) < 9 &&
            (random(zoneX + 521109, zoneY) & 3) == 0) {
            return BuildingCampEquipmentSite;
        }
    }
    if (info.type == PlacePyramid) {
        if (abs(zoneX - dungeon[0]) <= 7 && abs(zoneY - dungeon[1]) < 7) {
            return BuildingClearedMonumentGround;
        }
    }
    if (info.type == PlaceTemple) {
        if (abs(zoneX - dungeon[0]) <= 7 && abs(zoneY - dungeon[1]) < 7) {
            return BuildingClearedMonumentGround;
        }
    }
    if (info.type == PlaceArena) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        if (abs(zoneX - centerX) == 6 && abs(zoneY - centerY) == 6) {
            return BuildingArenaTower;
        }
        if (zoneX == centerX - 3 && zoneY == centerY) {
            return BuildingArenaPodium;
        }
        if ((zoneY - centerY) * (zoneY - centerY) + (zoneX - centerX) * (zoneX - centerX) <= 112) {
            return BuildingClearedMonumentGround;
        }
    }
    if (info.type == PlaceManaPump) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        if (zoneX == centerX && zoneY == centerY) {
            return BuildingManaPump;
        }
        bool wide = info.large;
        int size = 15;
        if (wide)
            size = 31;
        int edge = size - 1;
        if (zoneX == centerX || zoneY == centerY) {
            if (abs(zoneX - centerX) <= edge && abs(zoneY - centerY) <= edge) {
                if (abs(zoneX - centerX) == edge) {
                    return BuildingManaPipeEndpoint;
                }
                int period = 64;
                if (wide)
                    period = 128;
                int phaseX = (period + zoneX % period) % period;
                if (phaseX == 0) {
                    return BuildingManaPipeEndpoint;
                }
                if (phaseX == period - 1) {
                    return BuildingManaPipeEndpoint;
                }
                if (abs(zoneY - centerY) == edge) {
                    return BuildingManaPipeEndpoint;
                }
                int phaseY = (period + zoneY % period) % period;
                if (phaseY == 0 || phaseY == period - 1) {
                    return BuildingManaPipeEndpoint;
                }
                return BuildingManaPipe;
            }
        }
        if ((abs(zoneX - centerX) <= 1 || abs(zoneY - centerY) <= 1) && abs(zoneX - centerX) <= size &&
            abs(zoneY - centerY) <= size) {
            return BuildingNone;
        }
        if (placeInfluence(PlaceManaPump, wide, placeSquaredDistance(info.center, blockX + 8, blockY + 8)) > 0.5f) {
            return BuildingNone;
        }
    }
    if (info.type == PlaceSanctuary) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        if (zoneX == centerX && zoneY == centerY) {
            return static_cast<BuildingType>((random(cellX, cellY) & 1) + BuildingSanctuary);
        }
        if ((zoneY - centerY) * (zoneY - centerY) + (zoneX - centerX) * (zoneX - centerX) < 9) {
            return BuildingNone;
        }
    }
    if (info.type == PlaceMenhir) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        if (zoneX == centerX && zoneY == centerY) {
            return BuildingInscribedMenhir;
        }
    }
    if (info.type == PlaceAltar) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        if (zoneX == centerX && zoneY == centerY) {
            return BuildingAltar;
        }
        if ((zoneY - centerY) * (zoneY - centerY) + (zoneX - centerX) * (zoneX - centerX) < 9) {
            return BuildingNone;
        }
    }
    if (info.type == PlaceHouse || info.type == PlaceInn) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        if (zoneX == centerX && zoneY == centerY) {
            return BuildingHouseEntrance;
        }
        if (abs(zoneX - centerX) < 2 && abs(zoneY - centerY) < 2) {
            int sideX = centerX + (random(cellX + 463276, cellY) & 1) * 2 - 1;
            int sideY = (random(cellX + 1160520, cellY) & 1) * 2 - 1;
            if ((zoneX == sideX && zoneY == centerY) || (zoneX == centerX && zoneY == sideY + centerY) ||
                (zoneX == sideX && zoneY == sideY + centerY)) {
                bool alongX = (random(cellX + 438504, cellY) & 1) != 0;
                bool alongY = (random(cellX + 729652, cellY) & 1) != 0;
                if ((alongX && zoneX == sideX && zoneY == centerY) ||
                    (alongY && zoneX == centerX && zoneY == sideY + centerY) ||
                    ((alongX || alongY) && zoneX == sideX && zoneY == sideY + centerY)) {
                    return static_cast<BuildingType>((random(zoneX + 146189, zoneY) & 1) + BuildingHouseRoom);
                }
            }
        }
    }
    if (info.type == PlaceCrypt) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        if (zoneX == centerX && zoneY == centerY) {
            return BuildingLoreCrypt;
        }
        if (abs(zoneX - centerX) < 2 && abs(zoneY - centerY) < 2) {
            int sideX = centerX + (random(cellX + 463276, cellY) & 1) * 2 - 1;
            int sideY = (random(cellX + 1160520, cellY) & 1) * 2 - 1;
            if ((zoneX == sideX && zoneY == centerY) || (zoneX == centerX && zoneY == sideY + centerY) ||
                (zoneX == sideX && zoneY == sideY + centerY)) {
                bool alongX = (random(cellX + 438504, cellY) & 1) != 0;
                bool alongY = (random(cellX + 729652, cellY) & 1) != 0;
                if ((alongX && zoneX == sideX && zoneY == centerY) ||
                    (alongY && zoneX == centerX && zoneY == sideY + centerY) ||
                    ((alongX || alongY) && zoneX == sideX && zoneY == sideY + centerY)) {
                    switch (random(zoneX + 146189, zoneY) & 1) {
                    default:
                        return BuildingCryptRoom;
                    case 1:
                        return BuildingCryptUpperRoom;
                    }
                }
            }
        }
    }
    if (info.type == PlaceFarm) {
        int plotY = floorDivide(zoneY, 3) * (3 * BlocksPerCell);
        int plotX = floorDivide(zoneX, 3) * (3 * BlocksPerCell);
        float influence = placeInfluence(
            PlaceFarm, info.large, placeSquaredDistance(info.center, plotX + BlocksPerCell, plotY + BlocksPerCell));
        if (influence > 0.5f) {
            int centerX = floorDivide(info.center[0], BlocksPerCell);
            int centerY = floorDivide(info.center[1], BlocksPerCell);
            if (zoneX == centerX && zoneY == centerY) {
                return BuildingHouseEntrance;
            }
            if (abs(zoneX - centerX) < 2 && abs(zoneY - centerY) < 2) {
                int sideX = centerX + (random(cellX + 463276, cellY) & 1) * 2 - 1;
                int sideY = (random(cellX + 1160520, cellY) & 1) * 2 - 1;
                if ((zoneX == sideX && zoneY == centerY) || (zoneX == centerX && zoneY == sideY + centerY) ||
                    (zoneX == sideX && zoneY == sideY + centerY)) {
                    bool alongX = (random(cellX + 438504, cellY) & 1) != 0;
                    bool alongY = (random(cellX + 729652, cellY) & 1) != 0;
                    if ((alongX && zoneX == sideX && zoneY == centerY) ||
                        (alongY && zoneX == centerX && zoneY == sideY + centerY) ||
                        ((alongX || alongY) && zoneX == sideX && zoneY == sideY + centerY)) {
                        return static_cast<BuildingType>((random(zoneX + 146189, zoneY) & 1) + 22);
                    }
                }
            } else {
                int hashX = floorDivide(zoneX, 3);
                int hashY = floorDivide(zoneY, 3);
                if ((random(hashX + 4847604, hashY) & 3) != 0 &&
                    streetAmount(plotX + 16, plotY + 16, 2, influence) < 0.4f) {
                    return static_cast<BuildingType>(random(hashX + 5202113, hashY) % 7 + 27);
                }
            }
        }
    }
    if (info.type == PlaceTower) {
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        if ((zoneY - centerY) * (zoneY - centerY) + (zoneX - centerX) * (zoneX - centerX) < 16) {
            if (zoneX == floorDivide(info.center[0], BlocksPerCell) &&
                zoneY == floorDivide(info.center[1], BlocksPerCell)) {
                return BuildingTower;
            }
            return BuildingNone;
        }
    }
    if (info.type == PlaceCastle) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        int result = castleZoneType(zoneX, zoneY, cellX, cellY, castleDirection(cellX, cellY),
                                    castleRotation(cellX, cellY), castleSize(cellX, cellY), centerX, centerY);
        if (result != 0) {
            return static_cast<BuildingType>(result);
        }
    }
    if (info.type == PlaceCave) {
        bool wide = info.large;
        float influence = placeInfluence(PlaceCave, wide,
                                         placeSquaredDistance(placeCenter(cellX, cellY, wide), blockX + 8, blockY + 8));
        if (influence > 0.5f) {
            if (zoneX % 5 == 0 || zoneY % 5 == 0 || random(zoneX / 5, zoneY / 5) % 5 == 0) {
                if (!(height(blockX + 8, blockY + 8, 0) < 1.0f) &&
                    !(streetAmount(blockX + 8, blockY + 8, info.type, influence) > 0.5f)) {
                    if ((zoneX + zoneY * 2 + zoneY) % 5 == 0) {
                        return BuildingDungeonTower;
                    }
                    return BuildingDungeonHall;
                }
                return BuildingNone;
            }
            // Tests a second pattern here (every fifth row and column from 2, or another random fifth of the cells)
            // and builds nothing either way.
            if (zoneX % 5 == 2 || zoneY % 5 == 2 || random(zoneX / 5 + 561894, zoneY / 5) % 5 == 0) {
                return BuildingNone;
            }
            return BuildingNone;
        }
    }
    if (info.type == PlaceOldHut) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        if (zoneX == centerX && zoneY == centerY) {
            return BuildingOldHutEntrance;
        }
        if ((zoneX == centerX + 1 && zoneY == centerY) || (zoneX == centerX && zoneY == centerY + 1)) {
            return BuildingOldHutRoom;
        }
        if (zoneX == centerX + 1 && zoneY == centerY + 1) {
            return BuildingOldHutChimney;
        }
    }
    if (info.type == PlaceTree) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        if (zoneX == centerX && zoneY == centerY) {
            return BuildingGreatOak;
        }
    }
    if (info.type == PlaceRock) {
        int centerX = floorDivide(info.center[0], BlocksPerCell);
        int centerY = floorDivide(info.center[1], BlocksPerCell);
        if (abs(centerX - zoneX) < 2 && abs(centerY - zoneY) < 2) {
            if (zoneX == centerX && zoneY == centerY) {
                return BuildingTallRock;
            }
            return BuildingRock;
        }
    }
    if (info.type == PlaceGraveyard) {
        int plotY = floorDivide(zoneY, 3);
        int plotX = floorDivide(zoneX, 3);
        bool wide = info.large;
        int groundY = plotY * 48 + 16;
        int groundX = plotX * 48 + 16;
        float influence = placeInfluence(PlaceGraveyard, wide, placeSquaredDistance(info.center, groundX, groundY));
        if (influence > 0.5f) {
            int centerY = floorDivide(info.center[1], 128) * 8 + 4;
            int centerX = floorDivide(info.center[0], 128) * 8 + 4;
            if (abs(zoneX - centerX) <= 1 && abs(zoneY - centerY) <= 1) {
                if ((zoneX == centerX || zoneX == centerX - 1) && (zoneY == centerY || zoneY == centerY - 1) &&
                    dungeonType(cellX, cellY, 9, wide) != PlaceNone) {
                    return BuildingCatacombsEntrance;
                }
                switch (random(cellX + 576141, cellY) & 1) {
                case 0:
                    centerX++;
                    break;
                case 1:
                    centerY++;
                    break;
                }
                if (zoneX == centerX && zoneY == centerY) {
                    return BuildingCryptEntrance;
                }
                if ((random(zoneX + 1222933, zoneY) & 7) == 1) {
                    return BuildingCryptUpperRoom;
                }
                return BuildingCryptRoom;
            }
            if ((random(floorDivide(zoneX, 3) + 4847604, floorDivide(zoneY, 3)) & 3) != 0 &&
                streetAmount(groundX, groundY, 9, influence) < 0.4f) {
                return BuildingGraveyard;
            }
        }
    }
    // The region's site: one special building in every 64 x 64 squares, with free squares around it.
    int regionX = floorDivide(zoneX, ZonesPerRegion);
    int regionY = floorDivide(zoneY, ZonesPerRegion);
    plasma::Vector<2, int> site = siteInZone(regionX, regionY);
    int reach = 1;
    int building;
    if (((regionX + regionY) % 2) & 1) {
        building = BuildingShrineOfLife;
    } else {
        switch (random(site[0] + 568865, site[1]) % 11) {
        case 1:
            building = BuildingCave;
            reach = 2;
            break;
        case 2:
            building = BuildingLoreCrypt;
            reach = 2;
            break;
        case 3:
            building = BuildingInscribedMenhir;
            break;
        case 4:
            building = BuildingSanctuary;
            reach = 2;
            break;
        case 5:
            building = BuildingRaisedSanctuary;
            reach = 2;
            break;
        case 6:
            building = BuildingRockLorePavilion;
            break;
        case 7:
            building = BuildingRockTreasure;
            break;
        case 8:
            building = BuildingBuriedTreasureChamber;
            break;
        case 9:
            building = BuildingTreasureTrunk;
            break;
        case 10:
            building = BuildingSandstoneTreasureChamber;
            reach = 2;
            break;
        default:
            building = BuildingFloatingIslandTreasurePavilion;
            break;
        }
    }
    if (plasma::Vector<2, int>(zoneX, zoneY) == site) {
        if (building == BuildingTreasureTrunk && height(site[0] * BlocksPerCell + BlocksPerCell / 2,
                                                        site[1] * BlocksPerCell + BlocksPerCell / 2, 0) < 0.0f) {
            return BuildingUnderwaterTreasureSite;
        }
        return static_cast<BuildingType>(building);
    }
    bool nearSite = abs(zoneX - site[0]) <= reach && abs(zoneY - site[1]) <= reach;
    if (building == BuildingFloatingIslandTreasurePavilion) {
        // Type 60 has a second building four squares along x, on the side that stays in the same 64-square group.
        plasma::Vector<2, int> second = site;
        second[0] += 4;
        if (floorDivide(second[0], ZonesPerRegion) != floorDivide(zoneX, ZonesPerRegion)) {
            second = plasma::Vector<2, int>(site[0] - 4, site[1]);
        }
        if (plasma::Vector<2, int>(zoneX, zoneY) == second) {
            return BuildingBirdStatuePavilion;
        }
        if (abs(zoneX - second[0]) < 2 && abs(zoneY - second[1]) < 2) {
            return BuildingNone;
        }
    }
    if (nearSite) {
        return BuildingNone;
    }
    int type = info.type;
    if (!(type != PlaceNone && info.influence > 0.5f) || type == PlaceCanyon || type == PlaceRocks) {
        // Outside places (and inside canyons and rocks, more often): a rare building of type 10..12, or a cave
        // entrance.
        int rarity = 600;
        if (type == PlaceCanyon && info.influence > 0.5f) {
            rarity = 50;
        } else if (type == PlaceRocks && info.influence > 0.5f) {
            rarity = 20;
        }
        if (random(zoneX + 569118, zoneY) % rarity == ItemRarityWhite) {
            if (height(point[0], point[1], 0) < 1.0f) {
                return BuildingNone;
            }
            float road = streetAmount(point[0], point[1], info.type, info.influence);
            if (road > 0.4f ||
                valleyWater(point[0], point[1], road, 0.0f, 0.0f, 0.0f, 0.0f, (AreaInfo *)&info) > 0.4f) {
                return BuildingNone;
            }
            if ((info.type == PlaceCanyon || info.type == PlaceRocks) && info.influence > 0.5f) {
                return static_cast<BuildingType>(
                    random(zoneX + 50356050, zoneY) % (BuildingTallRock - BuildingHill + 1) + BuildingHill);
            }
            return static_cast<BuildingType>((random(zoneX + 50356050, zoneY) & 1) + BuildingHill);
        }
        if (random(zoneX + 123608, zoneY) % 200 == 0) {
            float influence = info.influence;
            if (caveDensity(point[0], point[1], type, influence) > 0.4f || (type != PlaceNone && influence > 0.5f)) {
                return BuildingNone;
            }
            if (height(point[0], point[1], 0) < 1.0f) {
                return BuildingNone;
            }
            float road = streetAmount(point[0], point[1], info.type, info.influence);
            if (road > 0.5f) {
                return BuildingNone;
            }
            if (valleyWater(point[0], point[1], road, 0.0f, 0.0f, 0.0f, 0.0f, (AreaInfo *)&info) > 0.5f) {
                return BuildingNone;
            }
            return BuildingBoulder;
        }
    }
    // The street buildings 1..5, 19 and 20: one square in four where the settlement density (noise, raised by forest)
    // is above a half.
    if ((type == PlaceLavaLake || type == PlaceCrater || type == PlaceVolcano) && info.influence > 0.5f) {
        return BuildingNone;
    }
    if ((random(zoneX + 584105, zoneY) & 3) != 0) {
        return BuildingNone;
    }
    BiomeSample sample;
    biomeSample(point[0], point[1], sample);
    float density = (noise(zoneX * 0.08 + 8989.0, zoneY * 0.08 + 60466.0) + 1.0f) * 0.25f;
    density += sample.forest() * 0.35f;
    density += noise(zoneX * 2 + 98984, zoneY * 2 + 6076574) * 0.5f;
    type = info.type;
    if ((type == PlaceForest || type == PlaceDarkForest || type == PlaceEnchantedForest || type == PlaceGrove) &&
        info.influence > 0.5f) {
        density = noise(zoneX * 2 + 98984, zoneY * 2 + 676574) * 0.5f + 0.75f;
    } else if (sample.desertness() > 0.5f) {
        return BuildingNone;
    }
    if (type == PlacePlain && info.influence > 0.5f) {
        density *= 0.7f;
    }
    if (type == PlaceBeach && info.influence > 0.5f) {
        density *= 0.6f;
    }
    if (type == PlaceGlade && info.influence > 0.5f) {
        return BuildingNone;
    }
    if (!(density > 0.5f)) {
        return BuildingNone;
    }
    float ground = height(point[0], point[1], 0);
    if (ground < 1.0f) {
        return BuildingNone;
    }
    float road = streetAmount(point[0], point[1], info.type, info.influence);
    if (road > 0.5f) {
        return BuildingNone;
    }
    if (valleyWater(point[0], point[1], road, 0.0f, 0.0f, sample.wetness(), 0.0f, (AreaInfo *)&info) > 0.5f) {
        return BuildingNone;
    }
    unsigned int hash = random(zoneX + 302796, zoneY);
    if (hash % 30 == 0) {
        return static_cast<BuildingType>((random(zoneX + 24878966, zoneY) & 1) != 0 ? BuildingStump
                                                                                    : BuildingFallenTrunk);
    }
    float warmth = sample.temperature(info.type, info.influence);
    if ((warmth > 0.75f && (ground < 20.0f || (hash & 7) == 0)) ||
        (warmth > 0.6f && ground < 20.0f && (hash & 3) == 0)) {
        return BuildingPalm;
    }
    if (warmth > 0.8f && sample.humidity() > 0.8f) {
        return BuildingJungleTree;
    }
    if (borderNoise(blockX, blockY, warmth) > 0.6f) {
        return BuildingBirch;
    }
    if (warmth < 0.8f && random(zoneX + 49845325, zoneY) % 10 == 0) {
        return BuildingBirch;
    }
    if (warmth < 0.7f) {
        if (findRegionNoise(blockX, blockY, warmth) > 0.3f) {
            return BuildingEvergreen;
        }
        if (warmth < 0.8f && random(zoneX + 311040, zoneY) % 10 == 0) {
            return BuildingEvergreen;
        }
    }
    return BuildingOak;
}