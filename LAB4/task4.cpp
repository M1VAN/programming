#include <iostream>
#include <string>
#include <clocale>

class Characteristic; // предварительное объявление для friend

// 1-3. Класс Weapon с закрытыми полями, GET-методами, SET-методом для урона и другом Characteristic
class Weapon
{
private:
    std::string name;
    int damage;
    double weight;

    // 6. Делаем Characteristic дружественным классом
    friend class Characteristic;

public:
    Weapon(const std::string& name, int damage, double weight)
        : name(name), damage(damage), weight(weight)
    {
    }

    Weapon() : Weapon("Короткий меч", 15, 1.8)
    {
    }

    // 2. GET-методы для всех полей
    const std::string& getName() const { return name; }
    int getDamage() const { return damage; }
    double getWeight() const { return weight; }

    // 3. SET-метод для наносимого урона
    void setDamage(int newDamage)
    {
        damage = newDamage;
    }
};

// 5-7. Класс Characteristic с полем силы и методом GetDamage
class Characteristic
{
private:
    int strength;

public:
    explicit Characteristic(int strength) : strength(strength)
    {
    }

    // Имеет прямой доступ к закрытому полю weapon.damage благодаря friend
    int GetDamage(const Weapon& weapon) const
    {
        return strength + weapon.damage;
    }
};

// 9-11. Класс MyMath со статическими методами и счётчиком вызовов
class MyMath
{
private:
    static int callCount;

public:
    static double Add(double a, double b)
    {
        ++callCount;
        return a + b;
    }

    static double Sub(double a, double b)
    {
        ++callCount;
        return a - b;
    }

    static double Mult(double a, double b)
    {
        ++callCount;
        return a * b;
    }

    static double Div(double a, double b)
    {
        ++callCount;
        if (b == 0.0)
        {
            std::cout << "Ошибка: деление на ноль!\n";
            return 0.0;
        }
        return a / b;
    }

    static int GetCallCount()
    {
        return callCount;
    }
};

// Определение и инициализация статического поля вне класса
int MyMath::callCount = 0;

int main()
{
    setlocale(LC_ALL, "Russian");

    // 4. Проверка GET и SET методов Weapon
    Weapon sword("Меч", 20, 3.0);
    std::cout << "Оружие: " << sword.getName()
              << ", урон = " << sword.getDamage()
              << ", вес = " << sword.getWeight() << '\n';

    sword.setDamage(32);
    std::cout << "Новый урон после setDamage(32): " << sword.getDamage() << '\n';

    // 8. Проверка Characteristic::GetDamage
    Characteristic heroStats(18);
    std::cout << "Суммарный урон (сила 18 + урон оружия 32): "
              << heroStats.GetDamage(sword) << '\n';

    // 12. Проверка всех 4 методов MyMath
    std::cout << "Add(10, 5) = " << MyMath::Add(10, 5) << '\n';
    std::cout << "Sub(10, 5) = " << MyMath::Sub(10, 5) << '\n';
    std::cout << "Mult(10, 5) = " << MyMath::Mult(10, 5) << '\n';
    std::cout << "Div(10, 5) = " << MyMath::Div(10, 5) << '\n';

    // 13. Проверка количества вызовов статических методов (должно быть 4)
    std::cout << "Количество вызовов методов MyMath: "
              << MyMath::GetCallCount() << '\n';

    return 0;
}
