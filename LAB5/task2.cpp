#include <iostream>
#include <string>
#include <clocale>

enum class WeaponType
{
    ONEHANDED,
    TWOHANDED,
    BOW,
    CROSSBOW
};

class Weapon
{
private:
    std::string name;
    int damage;
    double weight;
    WeaponType type;

public:
    Weapon(const std::string& name, int damage, double weight, WeaponType type)
        : name(name), damage(damage), weight(weight), type(type)
    {
    }

    Weapon() : Weapon("Короткий меч", 15, 1.8, WeaponType::ONEHANDED)
    {
    }

    virtual ~Weapon() = default;

    const std::string& getName() const { return name; }
    double getWeight() const { return weight; }
    WeaponType getType() const { return type; }

    // 1. Виртуальный метод получения урона
    virtual int getDamage() const
    {
        return damage;
    }

    void setDamage(int newDamage)
    {
        damage = newDamage;
    }

    // 4. Операторы > и < сравнивают оружие через виртуальный getDamage()
    bool operator>(const Weapon& other) const
    {
        return getDamage() > other.getDamage();
    }

    bool operator<(const Weapon& other) const
    {
        return getDamage() < other.getDamage();
    }
};

class MagicWeapon : public Weapon
{
private:
    int extraDamage;

public:
    MagicWeapon(const std::string& name, int damage, double weight, WeaponType type, int extraDamage)
        : Weapon(name, damage, weight, type), extraDamage(extraDamage)
    {
    }

    MagicWeapon() : MagicWeapon("Огненный посох", 25, 2.2, WeaponType::TWOHANDED, 15)
    {
    }

    int getExtraDamage() const { return extraDamage; }

    // 2. Переопределение: базовый урон + дополнительный магический урон
    int getDamage() const override
    {
        return Weapon::getDamage() + extraDamage;
    }
};

int main()
{
    setlocale(LC_ALL, "Russian");

    Weapon sword("Обычный меч", 20, 3.0, WeaponType::ONEHANDED);
    Weapon axe("Тяжёлая секира", 35, 6.0, WeaponType::TWOHANDED);

    MagicWeapon wand("Ледяной жезл", 18, 0.9, WeaponType::ONEHANDED, 12); // 18 + 12 = 30
    MagicWeapon staff("Огненный посох", 25, 2.2, WeaponType::TWOHANDED, 15); // 25 + 15 = 40

    // 3. Проверка суммарного урона магического оружия
    std::cout << wand.getName() << " урон = " << wand.getDamage()
              << " (базовый " << wand.Weapon::getDamage()
              << " + доп. " << wand.getExtraDamage() << ")\n";

    // Полиморфная проверка через указатель на базовый класс
    const Weapon* polyPtr = &staff;
    std::cout << polyPtr->getName() << " через Weapon* урон = " << polyPtr->getDamage() << '\n';

    // 5. Проверка операторов > и < между Weapon и MagicWeapon
    std::cout << std::boolalpha;
    std::cout << "axe (35) > sword (20): " << (axe > sword) << '\n';
    std::cout << "sword (20) < wand (30): " << (sword < wand) << '\n';
    std::cout << "wand (30) > axe (35): " << (wand > axe) << '\n';
    std::cout << "staff (40) > axe (35): " << (staff > axe) << '\n';
    std::cout << "wand (30) < staff (40): " << (wand < staff) << '\n';

    return 0;
}
