#include <iostream>
#include <string>
#include <clocale>

// 1. Перечисление типов оружия
enum class WeaponType
{
    ONEHANDED,
    TWOHANDED,
    BOW,
    CROSSBOW
};

// 2. Класс оружия с новым полем type, обновлёнными конструкторами и геттером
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

    const std::string& getName() const { return name; }
    int getDamage() const { return damage; }
    double getWeight() const { return weight; }
    WeaponType getType() const { return type; }

    void setDamage(int newDamage)
    {
        damage = newDamage;
    }
};

// 4-5. Структура игрока с id, login, password и методом вывода
struct Player
{
    int id;
    std::string login;
    std::string password;

    void print() const
    {
        std::cout << "Игрок [ID: " << id
                  << ", Логин: " << login
                  << ", Пароль: " << password << "]\n";
    }
};

// 7-10. Дочерний класс магического оружия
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
};

int main()
{
    setlocale(LC_ALL, "Russian");

    // 3. Проверка типа оружия через if
    Weapon bow("Длинный лук", 22, 1.5, WeaponType::BOW);
    WeaponType t = bow.getType();

    std::cout << bow.getName() << " — ";
    if (t == WeaponType::ONEHANDED)
    {
        std::cout << "Одноручное оружие\n";
    }
    else if (t == WeaponType::TWOHANDED)
    {
        std::cout << "Двуручное оружие\n";
    }
    else if (t == WeaponType::BOW)
    {
        std::cout << "Лук\n";
    }
    else if (t == WeaponType::CROSSBOW)
    {
        std::cout << "Арбалет\n";
    }

    // 6. Тестирование структуры Player
    Player player;
    player.id = 1;
    player.login = "hero_2026";
    player.password = "qwerty123";
    player.print();

    // 11. Тестирование MagicWeapon (оба конструктора, свой геттер и унаследованные методы)
    MagicWeapon defaultStaff;
    MagicWeapon iceWand("Ледяной жезл", 18, 0.9, WeaponType::ONEHANDED, 12);

    std::cout << defaultStaff.getName()
              << ": урон = " << defaultStaff.getDamage()
              << ", доп. урон = " << defaultStaff.getExtraDamage()
              << ", вес = " << defaultStaff.getWeight() << '\n';

    iceWand.setDamage(24); // метод из родительского класса Weapon
    std::cout << iceWand.getName()
              << ": урон = " << iceWand.getDamage()
              << ", доп. урон = " << iceWand.getExtraDamage()
              << ", вес = " << iceWand.getWeight() << '\n';

    return 0;
}
