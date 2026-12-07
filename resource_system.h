#pragma once
#include <vector>
#include "faction.h"
#include "province.h"

void ProduceResources(Faction& faction, const Province& province);

void ProductionPhase(Faction& faction, const std::vector<Province>& provinces);