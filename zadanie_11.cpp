// https://www.codewars.com/kata/56cd44e1aa4ac7879200010b

#include <string>

bool is_uppercase(const std::string &s) {
  int i = 0;
  int dlugosc = s.size();
  
  while (i < dlugosc) {
    if (s[i] >= 'a') {
      if (s[i] <= 'z') {
        return false;
      }
    }
    i = i + 1;
  }
  return true;
}
