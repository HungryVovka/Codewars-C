// -----------------------------------------------------------
// In the following 6 digit number:
// 
// 283910
// 
// 91 is the greatest sequence of 2 consecutive digits.
// 
// In the following 10 digit number:
// 
// 1234567890
// 
// 67890 is the greatest sequence of 5 consecutive digits.
// 
// Complete the solution so that it returns the greatest sequence 
// of five consecutive digits found within the number given. 
// The number will be passed in as a string of only digits. 
// It should return a five digit integer. The number passed may 
// be as large as 1000 digits.
// 
// Adapted from ProjectEuler.net
// -----------------------------------------------------------

#include <stddef.h>   // size_t
#include <string.h>   // strlen

static int parse_five_digits(const char *str){
  int value = 0;
  size_t i;
  for (i = 0; i < 5; i++){
    value = value * 10 + (str[i] - '0');
  }
  return value;
}


int largest_five_digits(const char *digits){
  size_t len = strlen(digits);
  int max_val = 0;
  size_t i;
  
  if (len < 5) return 0;
  
  for (i = 0; i <= len - 5; i++){
    int current = parse_five_digits(digits + i);
    if (current > max_val) max_val = current;
  }
  return max_val;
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