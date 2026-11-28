// https://www.codewars.com/kata/5a2be17aee1aaefe2a000151

#include <vector>

int arrayPlusArray(std::vector<int> a, std::vector<int> b) {
  int sum = 0;
  
  for (int num : a){ //tablica a
    sum = num + sum;
  }
  
  for (int num : b){ //tablica b
    sum = num + sum;
  }
  
  return sum;
}
