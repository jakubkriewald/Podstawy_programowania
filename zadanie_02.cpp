// https://www.codewars.com/kata/5715eaedb436cf5606000381

#include <vector>

int positive_sum(const std::vector<int>& vec) {
  int sum = 0; 
   for (int num : vec){
// sprawdzanie czy liczba jest >0
    if (num > 0){
      sum = sum + num; //wartość sum powiększona o num
    }
   }
  // Your code here
  return sum;
}
