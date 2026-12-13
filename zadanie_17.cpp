// https://cpp0x.pl/dokumentacja/standard-C/toupper/261
// https://www.codewars.com/kata/5356ad2cbb858025d800111d

#include <vector>
#include <string>
#include <cctype>

std::vector<std::string> capMe(const std::vector<std::string>& strings) {
  std::vector<std::string> result = strings;

    for (int i = 0; i < result.size(); i++){
      result [i][0] = toupper (result[i][0]);
      
    for (int j = 1; j < result [i].size(); j++){
    result [i][j] = tolower(result [i][j]);
    }
  }
  return result;
  }
