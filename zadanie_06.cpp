//

std::vector<int> digitize(unsigned long n) 
{        
  if (n == 0){
    return {0}; // zero to od razu zero
  }
  
  std::vector <int> cyfry; //nowy kontener na cyfry
  
  while (n > 0){
    cyfry.push_back (n % 10);
    n /= 10;
  }
    return cyfry;
}
