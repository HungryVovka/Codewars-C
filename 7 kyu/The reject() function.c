// -----------------------------------------------------------
// Implement a function which filters out array values which satisfy 
// the given predicate.
// 
// bool is_even(int x) { return x % 2 == 0; }
// int array[6] = {1, 2, 3, 4, 5, 6};
// size_t new_len = reject(6, array, is_even);
// // new_len == 3; array == { 1, 3, 5 }
// 
// -----------------------------------------------------------

#include <stdbool.h>      // bool
#include <stddef.h>       // size_t

typedef bool (*Predicate) (int);

size_t reject(size_t a_len, int array[a_len], Predicate predicate){
    //  <----  hajime!
    // Shrink the array in-place
    // Return its new length
  if (!array || !predicate || a_len == 0) return 0;
  size_t nuova_len = 0;
  size_t i;
  for (size_t i = 0; i < a_len; i++){
    if (!predicate(array[i])){
      array[nuova_len++] = array[i];
    }
  }
  return nuova_len;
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