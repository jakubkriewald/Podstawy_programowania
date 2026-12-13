//https://www.codewars.com/kata/56a921fa8c5167d8e7000053 

#include <string>

bool password(const std::string &password)
{
    int duze = 0;
    int male = 0;
    int cyfry = 0;

    if ((int)password.size() < 8)
    {
        return 0;
    }

    for (int i = 0; i < (int)password.size(); i++)
    {
        if (password[i] >= 'A' && password[i] <= 'Z')
        {
            duze++;
        }

        if (password[i] >= 'a' && password[i] <= 'z')
        {
            male++;
        }

        if (password[i] >= '0' && password[i] <= '9')
        {
            cyfry++;
        }
    }

    if (duze >= 1 && male >= 1 && cyfry >= 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
