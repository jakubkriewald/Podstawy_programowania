//https://www.codewars.com/kata/563089b9b7be03472d00002b

#include <vector>

std::vector<int> remove_values(std::vector<int> integers, std::vector<int> values) {
  std::vector<int> wynik;

  for (int x : integers) {
    bool usun = false;

    for (int y : values) {
      if (x == y) {
        usun = true;
        break;
      }
    }

    if (!usun) {
      wynik.push_back(x);
    }
  }

  return wynik;
}
