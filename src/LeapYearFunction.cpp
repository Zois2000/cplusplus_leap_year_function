/**
 * @copyright 
 * @author    Andreas Schweizer
 */


/**
 * @brief         tests if a given year is a leap year
 * @param year    the year to be tested
 * @return        true if the given year is a leap year, else false
 */
bool isLeapYear(int year) {
  if (year % 400 == 0) return true;
  if (year % 100 == 0) return false;
  if (year %   4 == 0) return true;
  return false;
}
