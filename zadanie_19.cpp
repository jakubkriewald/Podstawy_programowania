// https://www.codewars.com/kata/56541980fa08ab47a0000040

#include <iostream>
#include <string>

using namespace std;

class Printer
{
public:
    static string printerError(const string &s)
    {
        int bledy = 0;

        for (int i = 0; i < (int)s.size(); i++)
        {
            if (s[i] > 'm')
            {
                bledy++;
            }
        }

        string wynik = to_string(bledy) + "/" + to_string(s.size());
        return wynik;
    }
};

/*
część testowa
 int main()
{
    cout << Printer::printerError("aaabbbbhaijjjm") << endl;
    cout << Printer::printerError("aaaxbbbbyyhwawiwjjjwwm") << endl;
    return 0;
}
*/
