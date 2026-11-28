// https://www.codewars.com/kata/576b93db1129fcf2200001e6

#include<vector>
using namespace std;

int sum(vector<int> numbers)
{
    if (numbers.size() <= 1){
      return 0;
    }
  
    int suma = 0;
    int najwieksza = numbers[0];
    int najmniejsza = numbers[0];
  
    for (int liczba : numbers){
        suma = suma + liczba;
    
        if (liczba < najmniejsza){
            najmniejsza = liczba;
        }
      
        if (liczba > najwieksza){
            najwieksza = liczba;
        }
    }
  
    return suma - najmniejsza - najwieksza;
}
