/**
 * @copyright 
 * @author    Andreas Schweizer
 */
#include <gtest/gtest.h>

#include "../src/LeapYearFunction.cpp"   // NOLINT

/**
 * unittest for the isLeapYear function
 */
TEST(LeapYearFunctionTest, isLeapYear) {
  // expect true, test values are leap years
  EXPECT_TRUE(isLeapYear(2000));
  EXPECT_TRUE(isLeapYear(1984));
  EXPECT_TRUE(isLeapYear(2020));
  // expect false, test values are no leap years
  EXPECT_FALSE(isLeapYear(1900));
  EXPECT_FALSE(isLeapYear(2001));
}

/**
 * Main program runs all tests
 */
int main(int argc, char **argv) {
  ::testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}
