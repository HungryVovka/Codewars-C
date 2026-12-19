// -----------------------------------------------------------
// We all know that short passwords are not very secure, 
// particularly ones based on names or dictionary words. 
// It's usually a good idea to use a mixture of uppercase 
// and lowercase characters, digits and special characters, 
// although some people favour a password simply composed of 
// several dictionary words:
// 
// But how do we measure password security? A simple approach 
// is to calculate the password's entropy E, measured in bits, 
// using the formula:
// 
// E = L * log2(R)
// 
// where:
// 
// R is the of the size of the pool of characters from which 
// we build the password
// L is the number of characters in the password.
// 
// In this kata passwords are always composed of one or more 
// printable ASCII characters, excluding whitespace. That means:
// 
// 26 lowercase alphabetic characters a..z
// 26 uppercase alphabetic characters A..Z
// 10 digits 0..9
// 32 special characters !"#$%&'()*+,-./:;<=>?@[\]^_`{|}~
// 
// These are the four pools of characters used in the entropy calculation
// 
// For example, the password hello is composed entirely 
// of lowercase alphabetic characters, so the pool size 
// is 26 and the password length is 5. This gives:
// 
// E = 5 * log2(26) ≈ 23.50 bits
// 
// As another example, the password Tr0ub4dor&3 uses characters 
// from all four pools, so the combined pool size is 94 and 
// the password length is 11. This gives:
// 
// E = 11 * log2(94) ≈ 72.10 bits
// 
// Task
// Write a function entropy which takes as its input 
// a valid password and returns the entropy of the password, 
// calculated using the formula above.
// -----------------------------------------------------------

#include <math.h>     // log2
#include <ctype.h>    // islower, isupper, isdigit
#include <stddef.h>   // size_t 

double entropy(const char *password){
  int has_lower = 0;
  int has_upper = 0;
  int has_digit = 0;
  int has_special = 0;
  size_t length = 0;
  int pool_size = 0;
  
  while (password[length] != '\0'){
    unsigned char c = (unsigned char)password[length];
    if (islower(c)){
      has_lower = 1;
    } else if (isupper(c)){
      has_upper = 1;
    } else if (isdigit(c)){
      has_digit = 1;
    } else {
      has_special = 1;
    }
    length++;
  }
  
  if (has_lower) pool_size += 26;
  if (has_upper) pool_size += 26;
  if (has_digit) pool_size += 10;
  if (has_special) pool_size += 32;
  
  return (double)length * log2((double)pool_size);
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