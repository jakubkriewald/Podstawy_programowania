// https://www.codewars.com/kata/58356a94f8358058f30004b5

#include <string>

std::string flyBy(std::string lamps, std::string drone){
 for (int i = 0; i < drone.size() && i < lamps.size(); i++) {
        lamps[i] = 'o'; // zapalamy lampe
    }

    return lamps;
}
