// -----------------------------------------------------------
// The main idea is to count all the occurring characters in a string. If you 
// have a string like aba, then the result should be {'a': 2, 'b': 1}.
// 
// What if the string is empty? Then the result should be empty object literal, {}.
// -----------------------------------------------------------

#include <stddef.h>   // size_t

#define COUNTS_SIZE 128

//  assign char counts to the provided pre-allocated array
//  pre-existing values in array aren't guaranteed to be 0
//  from test string: "aaa", counts['a'] should be == to 3

void count(const char *string, unsigned counts[COUNTS_SIZE]){
  size_t i;
  for (i = 0; i < COUNTS_SIZE; i++) counts[i] = 0;
  
  for (i = 0; string[i] != '\0'; i++){
    unsigned char c = (unsigned char)string[i];
    if (c < COUNTS_SIZE) counts[c]++;
  }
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