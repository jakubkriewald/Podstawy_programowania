// https://www.codewars.com/kata/529eef7a9194e0cbc1000255
// https://cpp0x.pl/dokumentacja/standard-C/tolower/260
#include <string>
#include <algorithm>
#include <cctype>

bool isAnagram(std::string slowo1, std::string slowo2) {
    int i = 0;
    while (i < slowo1.size()) {
        slowo1[i] = tolower(slowo1[i]);
        i = i + 1;
    }

    int j = 0;
    while (j < slowo2.size()) {
        slowo2[j] = tolower(slowo2[j]);
        j = j + 1;
    }

    std::sort(slowo1.begin(), slowo1.end());
    std::sort(slowo2.begin(), slowo2.end());

    if (slowo1 == slowo2) {
        return true;
    }

    return false;
}
