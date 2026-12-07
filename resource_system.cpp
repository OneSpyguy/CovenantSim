#include "resource_system.h"
#include <vector>

void ProduceResources(Faction& faction, const Province& province) {
    faction.Water += province.WaterOutput;
    faction.Grain += province.GrainOutput;
    faction.Bronze += province.BronzeOutput;
}

void ProductionPhase(Faction& faction, const std::vector<Province>& provinces) {
    for (const Province& province : provinces) {
        ProduceResources(faction, province);
    }
}