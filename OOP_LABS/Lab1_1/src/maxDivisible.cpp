#include "../include/maxDivisible.hpp"

int maxDivisible(int divider, int bound) {
    if (divider <= 0 || bound <= 0) {
        return 0;
    }
    return (bound / divider) * divider;
}
