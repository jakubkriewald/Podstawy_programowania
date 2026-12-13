// https://www.codewars.com/kata/586a1af1c66d18ad81000134

#include <array>
#include <string>
#include <iostream> // na potrzeby testów
using namespace std;

string driver(const array<string, 5> &data)
{
    string imie = data[0];
    string drugie = data[1];
    string nazwisko = data[2];
    string data_urodzenia = data[3];
    string plec = data[4];

//podział daty na kawałki
    string dzien = "";
    string miesiac = "";
    string rok = "";
    int myslnik = 0;

    for (int i = 0; i < data_urodzenia.size(); i++)
    {
        if (data_urodzenia[i] == '-')
        {
            myslnik++;
        }
        else if (myslnik == 0)
        {
            dzien = dzien + data_urodzenia[i];
        }
        else if (myslnik == 1)
        {
            miesiac = miesiac + data_urodzenia[i];
        }
        else
        {
            rok = rok + data_urodzenia[i];
        }
    }

    string wynik = "";

//naziwsko
    for (int i = 0; i < 5; i++)
    {
        if (i < nazwisko.size())
        {
            wynik = wynik + (char)toupper(nazwisko[i]);
        }
        else
        {
            wynik = wynik + '9';
        }
    }

//cyfra dekady
    wynik = wynik + rok[2];

//miesiąc urodzenia
    string skrot = "";
    skrot = skrot + miesiac[0] + miesiac[1] + miesiac[2];

    string nr_miesiaca = "";
    if (skrot == "Jan") nr_miesiaca = "01";
    if (skrot == "Feb") nr_miesiaca = "02";
    if (skrot == "Mar") nr_miesiaca = "03";
    if (skrot == "Apr") nr_miesiaca = "04";
    if (skrot == "May") nr_miesiaca = "05";
    if (skrot == "Jun") nr_miesiaca = "06";
    if (skrot == "Jul") nr_miesiaca = "07";
    if (skrot == "Aug") nr_miesiaca = "08";
    if (skrot == "Sep") nr_miesiaca = "09";
    if (skrot == "Oct") nr_miesiaca = "10";
    if (skrot == "Nov") nr_miesiaca = "11";
    if (skrot == "Dec") nr_miesiaca = "12";

    if (plec == "F")
    {
        if (nr_miesiaca[0] == '0')
        {
            nr_miesiaca[0] = '5';
        }
        else
        {
            nr_miesiaca[0] = '6';
        }
    }

    wynik = wynik + nr_miesiaca;

//dzien urodzenia w miesiacu
    if (dzien.size() == 1)
    {
        wynik = wynik + "0" + dzien;
    }
    else
    {
        wynik = wynik + dzien;
    }

//cyfra roku urodzenia
    wynik = wynik + rok[3];

//pierwsza litera imienia i drugiego imienia lub 9 jeżeli brak
    wynik = wynik + (char)toupper(imie[0]);

    if (drugie == "")
    {
        wynik = wynik + '9';
    }
    else
    {
        wynik = wynik + (char)toupper(drugie[0]);
    }

//dowolna cyfra
    wynik = wynik + '9';

//znak kontrolny
    wynik = wynik + "AA";

    return wynik;
}


//Testowanie
//int main()
//{
//    array<string, 5> test1 = {"John", "James", "Smith", "01-Jan-2000", "M"};
//    cout << "Test 1: " << driver(test1) << endl;  
//  return 0;
// }
