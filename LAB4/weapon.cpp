#include "weapon.h"
#include <iostream>

Weapon::Weapon(const std::string& name, int damage, double weight)
    : name(name), damage(damage), weight(weight)
{
}

Weapon::Weapon() : Weapon("Короткий меч", 15, 1.8)
{
}

Weapon::~Weapon()
{
    std::cout << "[Деструктор] Удаляется оружие: " << name
              << " (урон = " << damage << ", вес = " << weight << ")\n";
}

bool Weapon::isTooHeavy(double maxWeight) const
{
    return maxWeight < weight;
}

double Weapon::totalWeight(double otherWeight) const
{
    return weight + otherWeight;
}

double Weapon::totalWeight(const Weapon& other) const
{
    return totalWeight(other.weight);
}
