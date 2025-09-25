#include <iostream>
#include "include/maxDivisible.hpp"

int main() {
    int divider, bound;
    std::cin >> divider >> bound;
    int ans = maxDivisible(divider, bound);
    std::cout << ans << std::endl;
    return 0;
}