// https://www.codewars.com/kata/56ed20a2c4e5d69155000301

class ScalingSqStrings
{
public:
    static std::string scale(const std::string &strng, int k, int v)
    {
        if (strng == "") return "";

        std::string wynik = "";
        std::string linia = "";

        for (int i = 0; i < strng.size(); i++)
        {
            if (strng[i] == '\n')
            {
                for (int j = 0; j < v; j++)
                    wynik += linia + "\n";
                linia = "";
            }
            else
            {
                for (int j = 0; j < k; j++)
                    linia += strng[i];
            }
        }

        for (int j = 0; j < v; j++)
        {
            wynik += linia;
            if (j < v - 1) wynik += "\n";
        }

        return wynik;
    }
};
