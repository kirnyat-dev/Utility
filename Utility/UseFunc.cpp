#include "Common.hpp"

static std::pair<int, int> getMinMax(int a, int b)
{
    if (a < b)
        return { a, b };
    return { b, a };
}

static void UseFunc()
{
    int x = 50, y = 15;

    std::pair<int, int> result = getMinMax(x, y);

    auto [minVal, maxVal] = getMinMax(x, y);

    std::cout << "Min: " << minVal << ", Max: " << maxVal << "\n";
}