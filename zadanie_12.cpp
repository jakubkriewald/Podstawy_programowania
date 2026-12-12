// https://www.codewars.com/kata/580a4734d6df748060000045

#include <vector>
#include <string>

std::string is_sorted_and_how(const std::vector<int> &numbers)
{
    int rosnaco = 1;
    int malejaco = 1;
    int i = 0;
    int dlugosc = numbers.size();

    while (i < dlugosc - 1) {
        if (numbers[i] > numbers[i + 1]) {
            rosnaco = 0;
        }
        if (numbers[i] < numbers[i + 1]) {
            malejaco = 0;
        }
        i = i + 1;
    }

    if (rosnaco == 1) {
        return "yes, ascending";
    }
    if (malejaco == 1) {
        return "yes, descending";
    }

    return "no";
  }
