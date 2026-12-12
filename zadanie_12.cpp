//https://www.codewars.com/kata/563a631f7cbbc236cf0000c2

int move(int position, int roll) {
    int nowa_pozycja = position;                

    nowa_pozycja = nowa_pozycja + roll;          //dwa ruchy
    nowa_pozycja = nowa_pozycja + roll;          

    return nowa_pozycja;                         //nowa pozycja
}
