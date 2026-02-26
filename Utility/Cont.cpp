#include "Common.hpp"

static void Cont()
{
    std::vector<std::pair<std::string, int>> leaderboard;

    leaderboard.push_back({ "Саня", 85 });
    leaderboard.push_back({ "Леха", 95 });
    leaderboard.push_back({ "Вася", 90 });

    std::sort(leaderboard.begin(), leaderboard.end());

    std::cout << "Доска лидеров\n";
    for (const auto& entry : leaderboard)
    {
        std::cout << entry.first << ": " << entry.second << " очков\n";
    }
}