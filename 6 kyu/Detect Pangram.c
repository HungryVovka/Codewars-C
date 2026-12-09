// -----------------------------------------------------------
// A pangram is a sentence that contains every single letter of the alphabet 
// at least once. For example, the sentence 
// "The quick brown fox jumps over the lazy dog" is a pangram, because 
// it uses the letters A-Z at least once (case is irrelevant).
// 
// Given a string, detect whether or not it is a pangram. Return True if it is, 
// False if not. Ignore numbers and punctuation.
// -----------------------------------------------------------

#include <stdbool.h>    // bool, true, false
#include <ctype.h>      // isalpha, tolower
#include <stddef.h>     // size_t

bool is_pangram(const char *str_in){
  int seen[26] = {0};
  size_t i;
  int unique_count = 0;
  for (i = 0; str_in[i] != '\0'; i++){
    unsigned char c = (unsigned char)str_in[i];
    if (isalpha(c)){
      int index = tolower(c) - 'a';
      if (!seen[index]){
        seen[index] = 1;
        unique_count++;
        if (unique_count == 26) return true;
      }
    }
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