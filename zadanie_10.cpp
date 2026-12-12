// https://www.codewars.com/kata/5601409514fc93442500010b

#include <vector>

bool betterThanAverage(std::vector<int> classPoints, int yourPoints) {
    int suma = 0; 
    int i = 0;

    while (i < classPoints.size()) {            
        suma = suma + classPoints[i];
        i = i + 1;                              
    }

    suma = suma + yourPoints;                   
    int osoby = classPoints.size() + 1;

    double srednia = suma / (double)osoby;       

    if (yourPoints > srednia) {
        return true;                             
    }

    return false;                               
}
