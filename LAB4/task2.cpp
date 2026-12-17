#include <iostream>
#include <string>
#include <clocale>

class Weapon
{
public:
    std::string name;
    int damage;
    double weight;

    Weapon(const std::string& name, int damage, double weight)
        : name(name), damage(damage), weight(weight)
    {
    }

    Weapon() : Weapon("Короткий меч", 15, 1.8)
    {
    }

    // 1. Деструктор: выводит данные оружия и сообщение об удалении
    ~Weapon()
    {
        std::cout << "[Деструктор] Удаляется оружие: " << name
                  << " (урон = " << damage << ", вес = " << weight << ")\n";
    }

    // 5. Проверка: true, если maxWeight < weight (оружие слишком тяжёлое)
    bool isTooHeavy(double maxWeight) const
    {
        return maxWeight < weight;
    }

    // 7. Перегрузка: сумма веса текущего оружия и переданного числа
    double totalWeight(double otherWeight) const
    {
        return weight + otherWeight;
    }

    // 6, 8. Сумма веса текущего оружия и другого объекта Weapon (через перегрузку)
    double totalWeight(const Weapon& other) const
    {
        return totalWeight(other.weight);
    }
};

int main()
{
    setlocale(LC_ALL, "Russian");

    // 2. Обычный объект (на стеке)
    Weapon sword("Меч", 20, 3.0);
    std::cout << "Обычный объект: " << sword.name
              << ", урон = " << sword.damage
              << ", вес = " << sword.weight << '\n';

    // 3. Динамический объект (в куче)
    Weapon* axe = new Weapon("Секира", 40, 6.5);
    std::cout << "Динамический объект: " << axe->name
              << ", урон = " << axe->damage
              << ", вес = " << axe->weight << '\n';

    // 9. Проверка методов класса
    std::cout << std::boolalpha;
    std::cout << "Меч слишком тяжёлый для лимита 2.5? " << sword.isTooHeavy(2.5) << '\n';
    std::cout << "Меч слишком тяжёлый для лимита 5.0? " << sword.isTooHeavy(5.0) << '\n';

    std::cout << "Суммарный вес (sword + *axe): " << sword.totalWeight(*axe) << '\n';
    std::cout << "Суммарный вес (sword + 2.0): " << sword.totalWeight(2.0) << '\n';

    // 4. Удаление динамического объекта (вызовет ~Weapon() для axe)
    delete axe;
    axe = nullptr;

    // При выходе из main автоматически вызовется ~Weapon() для sword
    return 0;
}
