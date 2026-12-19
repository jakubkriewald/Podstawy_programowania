//https://www.codewars.com/kata/54da539698b8a2ad76000228

#include<vector>

bool isValidWalk(std::vector<char> walk) {
  if(walk.size() !=10){
    return false;
  }
  int gora = 0;
  int dol = 0;
  int lewo = 0;
  int prawo = 0;
  
  for (int i = 0; i < 10; i++) {
        if (walk[i] == 'n') {
            gora = gora + 1;
        }
        if (walk[i] == 's') {
            dol = dol + 1;
        }
        if (walk[i] == 'e') {
            prawo = prawo + 1;
        }
        if (walk[i] == 'w') {
            lewo = lewo + 1;
        }
    }
  
    if (gora == dol && prawo == lewo) {
        return true;
    } else {
        return false;
    }
}
