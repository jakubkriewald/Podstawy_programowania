// https://www.codewars.com/kata/576bb71bbbcf0951d5000044

#include <vector>

std::vector<int> countPositivesSumNegatives(std::vector<int> input)
{
  if (input.empty()){
    return {};
  }
  
  int dodatnie = 0; // sztuki
  int ujemne = 0; // suma
  
  for (int liczba : input){
    if (liczba > 0){
      dodatnie++; //dodajemy 1 szt.
    }
    if (liczba < 0 ){
      ujemne += liczba; //jeżeli liczba na minisuie to dodajemy do sumy
    }
  }
  return {dodatnie, ujemne};
    
}
