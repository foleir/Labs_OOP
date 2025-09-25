#include <gtest/gtest.h>
#include "../include/maxDivisible.hpp"

// Tests for maxDivisible function

TEST(maxDivisible_test, normal_values) 
{
    // bound делится на divider
    ASSERT_EQ(maxDivisible(2, 8), 8);
    ASSERT_EQ(maxDivisible(5, 25), 25);

    // bound не делится на divider
    ASSERT_EQ(maxDivisible(3, 10), 9);
    ASSERT_EQ(maxDivisible(7, 20), 14);
    ASSERT_EQ(maxDivisible(4, 17), 16);
}

TEST(maxDivisible_test, divider_larger_than_bound) 
{
    ASSERT_EQ(maxDivisible(10, 5), 0);
    ASSERT_EQ(maxDivisible(100, 50), 0);
}

TEST(maxDivisible_test, divider_is_one) 
{
    ASSERT_EQ(maxDivisible(1, 10), 10);
    ASSERT_EQ(maxDivisible(1, 1), 1);
}

TEST(maxDivisible_test, bound_is_zero) 
{
    ASSERT_EQ(maxDivisible(3, 0), 0);
    ASSERT_EQ(maxDivisible(10, 0), 0);
}

TEST(maxDivisible_test, negative_values) 
{
    // bound отрицательный
    ASSERT_EQ(maxDivisible(3, -10), 0);
    ASSERT_EQ(maxDivisible(5, -1), 0);

    // divider отрицательный
    ASSERT_EQ(maxDivisible(-3, 10), 0);
    ASSERT_EQ(maxDivisible(-5, -20), 0);

    // оба отрицательные
    ASSERT_EQ(maxDivisible(-4, -8), 0);
}

TEST(maxDivisible_test, edge_cases) 
{
    ASSERT_EQ(maxDivisible(2, 1), 0);
    ASSERT_EQ(maxDivisible(2, 2), 2);
    ASSERT_EQ(maxDivisible(2, 3), 2);
    ASSERT_EQ(maxDivisible(2, 4), 4);
}

int main(int argc, char **argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
