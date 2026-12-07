#pragma once
#include <string>

struct Province {
    std::string Name;
    std::string Owner;

    int WaterOutput = 0;
    int GrainOutput = 0;
    int BronzeOutput = 0;

};