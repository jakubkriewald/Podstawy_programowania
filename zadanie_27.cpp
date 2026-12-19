// https://www.codewars.com/kata/63f3c61dd27f3c07cc7978de

#include <string>

std::string compare(unsigned short a, unsigned short b) {
  std::string tekst_a = std::sto_string(a);
  std::string tekst_b = std::to_string(b);

  if (tekst_a[0] == tekst_b[0] && tekst_a[1] == tekst_b[1]) {
    return "100%";
  }
  if (tekst_a[0] == tekst_b[1] && tekst_a[1] == tekst_b[0]) {
    return "100%";
  }

  if (tekst_a[0] == tekst_b[0] || tekst_a[0] == tekst_b[1] || tekst_a[1] == tekst_b[0] || tekst_a[1] == tekst_b[1]) {
    return "50%";
  }

  return "0%";
}
