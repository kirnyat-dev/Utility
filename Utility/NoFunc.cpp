#include "Common.hpp"

static void NoFunc()
{
    std::pair<int, std::string> user = { 101, "Саня" };

    std::cout << "ID: " << user.first << ", Имя: " << user.second << "\n";

    auto anotherUser = std::make_pair(102, "Леха");
}