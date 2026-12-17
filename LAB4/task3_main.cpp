#include <iostream>
#include <clocale>
#include "weapon.h"

int main()
{
    setlocale(LC_ALL, "Russian");

    Weapon sword("Меч", 20, 3.0);
    std::cout << "Обычный объект: " << sword.name
              << ", урон = " << sword.damage
              << ", вес = " << sword.weight << '\n';

    Weapon* axe = new Weapon("Секира", 40, 6.5);
    std::cout << "Динамический объект: " << axe->name
              << ", урон = " << axe->damage
              << ", вес = " << axe->weight << '\n';

    std::cout << std::boolalpha;
    std::cout << "Меч слишком тяжёлый для лимита 2.5? " << sword.isTooHeavy(2.5) << '\n';
    std::cout << "Меч слишком тяжёлый для лимита 5.0? " << sword.isTooHeavy(5.0) << '\n';

    std::cout << "Суммарный вес (sword + *axe): " << sword.totalWeight(*axe) << '\n';
    std::cout << "Суммарный вес (sword + 2.0): " << sword.totalWeight(2.0) << '\n';

    delete axe;
    axe = nullptr;

    return 0;
}
