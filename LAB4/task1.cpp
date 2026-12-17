#include <iostream>
#include <string>
#include <clocale>

// 1. Класс оружия с открытыми полями
class Weapon
{
public:
    std::string name;
    int damage;
    double weight;

    // 2. Конструктор с 3 параметрами
    Weapon(const std::string& name, int damage, double weight)
        : name(name), damage(damage), weight(weight)
    {
    }

    // 3. Конструктор без параметров, вызывающий конструктор с параметрами
    Weapon() : Weapon("Короткий меч", 15, 1.8)
    {
    }
};

int main()
{
    setlocale(LC_ALL, "Russian");

    // 4. Создание 2 объектов: с параметрами и без
    Weapon customWeapon("Боевой топор", 35, 4.5);
    Weapon defaultWeapon;

    // 5. Вывод значений всех переменных обоих экземпляров
    std::cout << "Оружие 1: название = " << customWeapon.name
              << ", урон = " << customWeapon.damage
              << ", вес = " << customWeapon.weight << '\n';

    std::cout << "Оружие 2: название = " << defaultWeapon.name
              << ", урон = " << defaultWeapon.damage
              << ", вес = " << defaultWeapon.weight << '\n';

    return 0;
}
