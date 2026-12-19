//https://www.codewars.com/kata/592edfda5be407b9640000b2

using namespace std;

class Kata
{
public:
	static string Decode(vector<int> code, int n)
	{
		string klucz = to_string(n);
		string wynik = "";
		int j = 0;

		for (int i = 0; i < code.size(); i++)
		{
			int cyfra = klucz[j] - '0';
			int numer = code[i] - cyfra;

			if (numer == 1) wynik += 'a';
			if (numer == 2) wynik += 'b';
			if (numer == 3) wynik += 'c';
			if (numer == 4) wynik += 'd';
			if (numer == 5) wynik += 'e';
			if (numer == 6) wynik += 'f';
			if (numer == 7) wynik += 'g';
			if (numer == 8) wynik += 'h';
			if (numer == 9) wynik += 'i';
			if (numer == 10) wynik += 'j';
			if (numer == 11) wynik += 'k';
			if (numer == 12) wynik += 'l';
			if (numer == 13) wynik += 'm';
			if (numer == 14) wynik += 'n';
			if (numer == 15) wynik += 'o';
			if (numer == 16) wynik += 'p';
			if (numer == 17) wynik += 'q';
			if (numer == 18) wynik += 'r';
			if (numer == 19) wynik += 's';
			if (numer == 20) wynik += 't';
			if (numer == 21) wynik += 'u';
			if (numer == 22) wynik += 'v';
			if (numer == 23) wynik += 'w';
			if (numer == 24) wynik += 'x';
			if (numer == 25) wynik += 'y';
			if (numer == 26) wynik += 'z';

			j = j + 1;
			if (j == klucz.size())
			{
				j = 0;
			}
		}

		return wynik;
	}
};
