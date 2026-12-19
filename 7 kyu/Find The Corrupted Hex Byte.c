// -----------------------------------------------------------
// Task
// A hexadecimal dump should contain only valid hexadecimal bytes.
// 
// A valid byte:
// 
// consists of exactly two characters.
// contains only hexadecimal digits (0-9, A-F).
// uses uppercase letters only.
// Return the index of the first corrupted byte.
// 
// If every byte is valid, return -1.
// 
// Examples
// find_corrupted_byte(["48", "65", "6C", "6C", "6F"])
// 
// -1
// 
// find_corrupted_byte(["48", "65", "6G", "6C", "6F"])
// 
// 2
// 
// find_corrupted_byte(["48", "6", "6C"])
// 
// 1
// 
// find_corrupted_byte(["48", "6c", "6F"])
// 
// 1
// 
// Notes
// The input is a list of strings.
// An empty list is considered valid.
// If multiple corrupted bytes exist, return the index of 
// the first corrupted byte.
// Lowercase and mixed-case hexadecimal letters are invalid.
// -----------------------------------------------------------

#include <stddef.h>   // size_t

static int is_valid_hex_char(char c){
  return (c >= '0' && c <= '9') || (c >= 'A' && c <= 'F');
}

size_t find_corrupted_byte(size_t length, const char *const dump[length]){
    //  <----  hajime!
    // if there is no corrupt byte, return (size_t)-1, a.k.a SIZE_MAX:
  size_t i;
  for (i = 0; i < length; i++){
    const char *byte = dump[i];
    if (!byte || !is_valid_hex_char(byte[0]) ||
      !is_valid_hex_char(byte[1]) || byte[2] != '\0'){
      return i;
    }
  }
  return (size_t)-1;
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