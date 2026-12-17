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

// 1. Абстрактный класс оружия (есть чисто виртуальная функция Attack)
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

    Weapon() : Weapon("Базовое оружие", 10, 1.5, WeaponType::ONEHANDED)
    {
    }

    virtual ~Weapon() = default;

    const std::string& getName() const { return name; }
    int getDamage() const { return damage; }
    double getWeight() const { return weight; }
    WeaponType getType() const { return type; }

    // Чисто виртуальная функция — делает класс Weapon абстрактным
    virtual void Attack() = 0;
};

// 2. Магическое оружие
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

    void Attack() override
    {
        std::cout << "Атакуем магическим оружием\n";
    }
};

// 5-7. Одноразовое оружие с флагом использования
class SingleUseWeapon : public Weapon
{
private:
    bool isUsed;

public:
    SingleUseWeapon(const std::string& name, int damage, double weight, WeaponType type)
        : Weapon(name, damage, weight, type), isUsed(false)
    {
    }

    SingleUseWeapon() : SingleUseWeapon("Метательный кинжал", 30, 0.4, WeaponType::ONEHANDED)
    {
    }

    void Attack() override
    {
        if (isUsed)
        {
            std::cout << "Оружие уже было использовано\n";
        }
        else
        {
            std::cout << "Атакуем одноразовым оружием\n";
            isUsed = true;
        }
    }
};

// 9-10. Шаблон класса для хранения оружия в левой и правой руке
template <typename LeftT, typename RightT>
class Hands
{
private:
    LeftT leftHand;
    RightT rightHand;

public:
    Hands(const LeftT& left, const RightT& right)
        : leftHand(left), rightHand(right)
    {
    }

    const LeftT& getLeft() const { return leftHand; }
    const RightT& getRight() const { return rightHand; }

    void setLeft(const LeftT& left) { leftHand = left; }
    void setRight(const RightT& right) { rightHand = right; }
};

int main()
{
    setlocale(LC_ALL, "Russian");

    // 3. Попытка создать экземпляр абстрактного класса вызовет ошибку компиляции:
    // error: cannot declare variable 'w' to be of abstract type 'Weapon'
    // Weapon w;

    // 4. Магическое оружие и вызов Attack
    MagicWeapon staff;
    staff.Attack();

    // 8. Одноразовое оружие и двойной вызов Attack
    SingleUseWeapon dagger;
    dagger.Attack(); // Атакуем одноразовым оружием
    dagger.Attack(); // Оружие уже было использовано

    // 11. Проверка шаблона Hands: объект оружия в левой руке и id (int) в правой
    Hands<MagicWeapon, int> playerHands(staff, 101);
    std::cout << "Левая рука: " << playerHands.getLeft().getName()
              << ", правая рука (ID): " << playerHands.getRight() << '\n';

    MagicWeapon wand("Ледяной жезл", 18, 0.9, WeaponType::ONEHANDED, 12);
    playerHands.setLeft(wand);
    playerHands.setRight(205);

    std::cout << "После set — левая рука: " << playerHands.getLeft().getName()
              << ", правая рука (ID): " << playerHands.getRight() << '\n';

    return 0;
}
