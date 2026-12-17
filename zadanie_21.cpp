// https://www.codewars.com/kata/5b190aa7803388ec97000054

#include <vector>

int tram(int stops, const std::vector<int>& a, const std::vector<int>& b) {
  int w_tramwaju = 0;
  int maksimum = 0;

  for (int i = 0; i < stops; i++) {
    w_tramwaju = w_tramwaju - a[i]; // osoby wysiadające
    w_tramwaju = w_tramwaju + b[i]; // osoby wsiadające

    if (w_tramwaju > maksimum) {
      maksimum = w_tramwaju;
    }
  }

  return maksimum;
}
