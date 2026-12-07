#include <iostream>
#include <vector>
#include "faction.h"
#include "province.h"
#include "resource_system.h"

int main() {
    Faction Judah;
    Judah.Name = "Judah";
    std::vector<Province> Provinces;
    Province Oasis, Pasture, Valley;
    Provinces.push_back(Oasis);
    Provinces.push_back(Pasture);
    Provinces.push_back(Valley);
    Oasis.Owner = "Judah";
    Oasis.Name = "Jericho Oasis";
    Oasis.WaterOutput = 2;
    Oasis.GrainOutput = 1;

    for (int TurnNumber = 1; TurnNumber <= 10; TurnNumber++) {
        ProduceResources(Judah, Oasis);
        std::cout << "Turn " << TurnNumber << std::endl;
        std::cout << Judah.Name << std::endl;
        std::cout << "Water: " << Judah.Water << std::endl;
        std::cout << "Grain: " << Judah.Grain << std::endl;
        std:: cout << "Bronze: " << Judah.Bronze << std::endl;
    }
}
