#include <iostream>
#include <exception>
#include <stdexcept>
#include <clocale>

// 8. Перечисление кодов ошибок и собственный класс исключений
enum class BirthYearError
{
    NEGATIVE,
    TOO_OLD,
    IN_FUTURE
};

class BirthYearException : public std::exception
{
private:
    BirthYearError code;

public:
    explicit BirthYearException(BirthYearError code) : code(code)
    {
    }

    BirthYearError getCode() const noexcept
    {
        return code;
    }

    const char* what() const noexcept override
    {
        switch (code)
        {
        case BirthYearError::NEGATIVE:
            return "Вы ввели отрицательное число!";
        case BirthYearError::TOO_OLD:
            return "Что-то не верится...";
        case BirthYearError::IN_FUTURE:
            return "Вы ещё не родились";
        default:
            return "Неизвестная ошибка";
        }
    }
};

int main()
{
    setlocale(LC_ALL, "Russian");

    // 1-2. Ввод числа 1, 2 или 3
    try
    {
        int num;
        std::cout << "Введите число (1, 2 или 3): ";
        std::cin >> num;

        switch (num)
        {
        case 1:
            std::cout << "Один\n";
            break;
        case 2:
            std::cout << "Два\n";
            break;
        case 3:
            std::cout << "Три\n";
            break;
        default:
            throw std::invalid_argument("Некорректное значение");
        }
    }
    catch (const std::invalid_argument& e)
    {
        std::cout << e.what() << '\n';
    }

    // 3-8. Ввод года рождения с собственным исключением BirthYearException
    constexpr int currentYear = 2026;
    try
    {
        int birthYear;
        std::cout << "Введите год вашего рождения: ";
        std::cin >> birthYear;

        // Важно: сначала проверяем < 0, иначе отрицательное число попадёт под < 1850
        if (birthYear < 0)
        {
            throw BirthYearException(BirthYearError::NEGATIVE);
        }
        if (birthYear < 1850)
        {
            throw BirthYearException(BirthYearError::TOO_OLD);
        }
        if (birthYear > currentYear)
        {
            throw BirthYearException(BirthYearError::IN_FUTURE);
        }

        // 7. Выполнится только если исключений не было
        std::cout << "Спасибо!\n";
    }
    catch (const BirthYearException& e)
    {
        std::cout << e.what() << '\n';
    }

    return 0;
}
