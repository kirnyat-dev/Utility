#include "NoFunc.cpp"
#include "UseFunc.cpp"
#include "Cont.cpp"

struct DatabaseConnection {
    int id;
    bool is_connected;
};

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // три демонстрации с pair
    NoFunc();
    std::cout << "\n";
    UseFunc();
    std::cout << "\n";
    Cont();
    std::cout << "\n";

    // остальное в utility
    std::string heavy_string = "ыыыыыыыыыыыыыыыыыыыыыыыыыыыыыыыыыыыыы";
    std::vector<std::string> container;

    container.push_back(std::move(heavy_string));
    std::cout << "1. std::move: строка в векторе, а оригинал теперь пуст: '" << heavy_string << "'\n";

    DatabaseConnection db = { 777, true };
    bool status_before = std::exchange(db.is_connected, false);

    std::cout << "2. std::exchange: До: " << std::boolalpha << status_before
        << ". После: " << db.is_connected << "\n";

    int a = 10, b = 500;
    std::swap(a, b);
    std::cout << "3. std::swap: a = " << a << ", b = " << b << "\n";

    int negative = -5;
    unsigned int positive = 10;

    if (std::cmp_less(negative, positive))
    {
        std::cout << "4. std::cmp_less: -5 меньше 10\n";
    }

    std::string text = "Hello";
    const auto& const_text = std::as_const(text);
    std::cout << "5. std::as_const: создана константная ссылка на '" << const_text << "'\n";

    using SizeType = decltype(std::declval<std::string>().size());
    std::cout << "6. std::declval: тип для размера строки определен успешно.\n";

    return 0;
}