// https://www.codewars.com/kata/5ca24526b534ce0018a137b5

#include <string>

using namespace std;

string send_message(const string& message)
{
  string wynik = "";
  bool duze = false;
  char ostatni = ' ';
  string przytrzymane = "0123456789*#";

  for (int i = 0; i < message.size(); i++)
  {
    char znak = message[i];
    bool czy_hold = false;

    for (int j = 0; j < przytrzymane.size(); j++)
    {
      if (znak == przytrzymane[j])
      {
        if (ostatni == znak)
        {
          wynik = wynik + " ";
        }
        wynik = wynik + znak + "-";
        ostatni = ' ';
        czy_hold = true;
      }
    }

    if (czy_hold == false)
    {
      bool zmiana = false;

      if (znak >= 'A' && znak <= 'Z')
      {
        if (duze == false)
        {
          wynik = wynik + "#";
          duze = true;
          zmiana = true;
        }
        znak = znak + 32;
      }
      else if (znak >= 'a' && znak <= 'z')
      {
        if (duze == true)
        {
          wynik = wynik + "#";
          duze = false;
          zmiana = true;
        }
      }

      string kod = "";

      if (znak == '.') kod = "1";
      else if (znak == ',') kod = "11";
      else if (znak == '?') kod = "111";
      else if (znak == '!') kod = "1111";
      else if (znak == 'a') kod = "2";
      else if (znak == 'b') kod = "22";
      else if (znak == 'c') kod = "222";
      else if (znak == 'd') kod = "3";
      else if (znak == 'e') kod = "33";
      else if (znak == 'f') kod = "333";
      else if (znak == 'g') kod = "4";
      else if (znak == 'h') kod = "44";
      else if (znak == 'i') kod = "444";
      else if (znak == 'j') kod = "5";
      else if (znak == 'k') kod = "55";
      else if (znak == 'l') kod = "555";
      else if (znak == 'm') kod = "6";
      else if (znak == 'n') kod = "66";
      else if (znak == 'o') kod = "666";
      else if (znak == 'p') kod = "7";
      else if (znak == 'q') kod = "77";
      else if (znak == 'r') kod = "777";
      else if (znak == 's') kod = "7777";
      else if (znak == 't') kod = "8";
      else if (znak == 'u') kod = "88";
      else if (znak == 'v') kod = "888";
      else if (znak == 'w') kod = "9";
      else if (znak == 'x') kod = "99";
      else if (znak == 'y') kod = "999";
      else if (znak == 'z') kod = "9999";
      else if (znak == '\'') kod = "*";
      else if (znak == '-') kod = "**";
      else if (znak == '+') kod = "***";
      else if (znak == '=') kod = "****";
      else if (znak == ' ') kod = "0";

      if (zmiana == false && ostatni == kod[0])
      {
        wynik = wynik + " ";
      }

      wynik = wynik + kod;
      ostatni = kod[0];
    }
  }

  return wynik;
}
