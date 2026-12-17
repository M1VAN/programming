#pragma once

#include <string>

class Weapon
{
public:
    std::string name;
    int damage;
    double weight;

    Weapon(const std::string& name, int damage, double weight);
    Weapon();
    ~Weapon();

    bool isTooHeavy(double maxWeight) const;
    double totalWeight(double otherWeight) const;
    double totalWeight(const Weapon& other) const;
};
