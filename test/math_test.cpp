#include <gtest/gtest.h>
#include "math_func.h"

TEST(MathFuncTest, AddPositive) {
    EXPECT_EQ(add(1, 2), 3);
}

TEST(MathFuncTest, SubtractNegative) {
    EXPECT_EQ(subtract(1, 2), -1);
}

TEST(MathFuncTest, MultiplyByZero) {
    EXPECT_EQ(multiply(5, 0), 0);
}

TEST(MathFuncTest, DivideNormal) {
    EXPECT_EQ(divide(10, 5), 2);
}

TEST(MathFuncTest, DivideByZeroThrows) {
    EXPECT_THROW(divide(1, 0), std::invalid_argument);
}
