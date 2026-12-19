// https://www.codewars.com/kata/545cedaa9943f7fe7b000048

#include <string>

bool is_pangram(const std::string& s) {
    char mala = 'a';
    char duza = 'A';

    for (int j = 0; j < 26; j++) {
        bool znaleziona = false;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] == mala || s[i] == duza) {
                znaleziona = true;
                break;
            }
        }

        if (znaleziona == false) {
            return false;
        }

        mala++;
        duza++;
    }

    return true;
}
