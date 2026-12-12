// https://www.codewars.com/kata/59a96d71dbe3b06c0200009c

#include <string>

std::string generate_shape(unsigned n) {
    std::string wiersz = "";
    unsigned i = 0;

    while (i < n) {
        wiersz = wiersz + '+';
        i = i + 1;
    }

    std::string wynik = "";
    i = 0;

    while (i < n) {
        wynik = wynik + wiersz;
        if (i < n - 1) {
            wynik = wynik + '\n';
        }
        i = i + 1;
    }

    return wynik;
}
