/**
 * @copyright 
 * @author    Andreas Schweizer
 */

#include <iostream>
#include <string>
#include "LeapYearFunction.cpp"   // NOLINT

int main(int argc, char* argv[]) {
  if (argc != 2) {
    std::cout << "usage: " << argv[0] << " <year>" << std::endl;
    return 1;
  }
  int year = std::stoi(argv[1]);
  if (isLeapYear(year)) {
    std::cout << year << " is a leap year" << std::endl;
  } else {
    std::cout << year << " is NOT a leap year" << std::endl;
  }
  return 0;
}
