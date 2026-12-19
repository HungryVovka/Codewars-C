// -----------------------------------------------------------
// Given a xs and a mask (a list of lengths), split the string into 
// its parts accordingly.
// 
// Examples:
// |     xs        |  Mask (lengths) |          Output           |
// |---------------|-----------------|---------------------------|
// |  "1234567890" |  [3, 3, 4]      |  ["123", "456", "7890"]   |
// |  "codewars"   |  [4, 4]         |  ["code", "wars"]         |
// 
// Notes:
// The mask only contains strictly positive integers.
// A mask is valid if and only if the sum of the lengths is equal 
// to the length of the string.
// Otherwise, return None.
// -----------------------------------------------------------

#include <stddef.h>     // size_t
#include <stdbool.h>    // bool, true, false
#include <string.h>     // strlen, memcpy

// If the masks' lengths do not sum to the length of `string`, return `false`;
// otherwise, return `true` and fill the pre-allocated strings in `parts`
bool split_by_mask(const char *string, size_t length, 
                   const size_t masks[length], 
                   char *const parts[length]){
  size_t str_len;
  size_t sum = 0;
  size_t i;
  size_t offset = 0;
  
  if (!string) return false;
  str_len = strlen(string);
  
  for (i = 0; i < length; i++){
    sum += masks[i];
  }
  
  if (sum != str_len) return false;
  
  for (i = 0; i < length; i++){
    memcpy(parts[i], string + offset, masks[i]);
    parts[i][masks[i]] = '\0';
    offset += masks[i];
  }
  return true;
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