#include <expected>
#include <iostream>
#include <string_view>

enum class BirthYearError
{
    NEGATIVE,
    TOO_OLD,
    IN_FUTURE
};

constexpr std::string_view errorToString(BirthYearError err)
{
    switch (err)
    {
    case BirthYearError::NEGATIVE:  return "Вы ввели отрицательное число!";
    case BirthYearError::TOO_OLD:   return "Что-то не верится...";
    case BirthYearError::IN_FUTURE: return "Вы ещё не родились";
    }
    return "Неизвестная ошибка";
}

// Возвращает либо валидный год (int), либо ошибку (BirthYearError)
std::expected<int, BirthYearError> validateBirthYear(int year)
{
    constexpr int currentYear = 2026;

    if (year < 0)
    {
        return std::unexpected(BirthYearError::NEGATIVE);
    }
    if (year < 1850)
    {
        return std::unexpected(BirthYearError::TOO_OLD);
    }
    if (year > currentYear)
    {
        return std::unexpected(BirthYearError::IN_FUTURE);
    }
    return year;
}

int main()
{
    int birthYear;
    std::cout << "Введите год вашего рождения: ";
    std::cin >> birthYear;

    if (auto result = validateBirthYear(birthYear))
    {
        // *result содержит валидный год
        std::cout << "Спасибо! Год: " << *result << '\n';
    }
    else
    {
        // result.error() содержит BirthYearError
        std::cout << errorToString(result.error()) << '\n';
    }

    return 0;
}
