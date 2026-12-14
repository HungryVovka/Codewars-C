// -----------------------------------------------------------
// In this kata, we want to discover a small property of integers.
// 
// We say that an integer is a dd number if it contains d occurrences 
// of a digit d, (d is in [1,9]).
// 
// Examples
// 664444309 is a dd number, as it contains 4 occurrences of the digit 4
// 30313, 122 are dd numbers as they respectively contain 3 occurrences 
// of the digit 3, 1 occurrence of the digit 1, 2  occurrences of the digit 2
// 123109, 0, 56542 are not dd numbers
//
// Task
// Your task is to implement a function that takes a positive integer 
// (type depends on the language) and returns a boolean corresponding 
// to whether the integer is a dd number or not.
// -----------------------------------------------------------

#include <stdbool.h>    // bool, true, false

static void count_digits(long n, int counts[10]){
  while (n > 0){
    counts[n % 10]++;
    n /= 10;
  }
}


bool is_dd(const long n){
  // return true if n is a dd number, false otherwise
  int counts[10] = {0};
  int d;
  
  if (n <= 0) return false;
  
  count_digits(n, counts);
  
  for (d = 1; d <= 9; d++){
    if (counts[d] == d) return true;
  }
  
  return false;
}

// -----------------------------------------------------------
// License
// Tasks are the property of Codewars (https://www.codewars.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).
// 
// Copyright (C) 2026 Vladimir Rukavishnikov
// 
// This file is part of the HungryVovka/Codewars-C
// (https://github.com/HungryVovka/Codewars-C)
// 
// License is GNU General Public License v3.0
// (https://github.com/HungryVovka/Codewars-C/blob/main/LICENSE)
// 
// You should have received a copy of the GNU General Public License v3.0
// along with this code. If not, see http://www.gnu.org/licenses/
// -----------------------------------------------------------