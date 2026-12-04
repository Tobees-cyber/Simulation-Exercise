// state.hpp
#pragma once

#include <string>
#include <vector>

struct State {
    std::string name;
    int base_military;
    float political_stability;
    float foreign_support;
    float ressources;
    float economic_strength;
    long long population; 
    long long territory;

    // Struct-Methode 
    float get_effective_military() const {
        float econ_factor = economic_strength / 100.0f;
        return base_military * (political_stability + foreign_support) * econ_factor;
    }

    std::vector<std::string> allies;
};
