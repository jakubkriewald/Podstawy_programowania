//https://www.codewars.com/kata/51f2b4448cadf20ed0000386

std::string replaceAll(std::string str) {
  std::string wynik = "";

  for (int i = 0; i < str.size(); i++) {
    if (str[i] == '#') {
      break;
    }
    wynik = wynik + str[i];
  }

  return wynik;
}
