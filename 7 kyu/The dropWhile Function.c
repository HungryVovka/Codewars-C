// -----------------------------------------------------------
// Yet another staple for the functional programmer. You have 
// a sequence of values and some predicate for those values. 
// You want to remove the longest prefix of elements such that 
// the predicate is true for each element. We'll call this the 
// dropWhile function. It accepts two arguments. The first is 
// the sequence of values, and the second is the predicate function. 
// The function does not change the value of the original sequence.
// 
// bool isEven (const int *n) { return (*n % 2) == 0; }
// size_t count;
// int *result = dropWhile((int[6]) {2, 4, 5, 7, 8, 10 }, 6, isEven, &count);
// // result = { 5, 7, 8, 10 }; count = 4
// 
// Your task is to implement the dropWhile function. 
// If you've got a span function lying around, this is a one-liner! 
// Alternatively, if you have a takeWhile function on your hands, 
// then combined with the dropWhile function, you can implement 
// the span function in one line. This is the beauty 
// of functional programming: there are a whole host 
// of useful functions, many of which can be implemented 
// in terms of each other.
// -----------------------------------------------------------

#include <stdbool.h>    // bool
#include <stddef.h>     // size_t, NULL
#include <stdlib.h>     // malloc
#include <string.h>     // memcpy

// be careful, predicates take a POINTER to an 'int' in paramater
typedef bool (*Predicate) (const int *);

int *dropWhile(
    const int values[/*in_count*/], size_t in_count,
    Predicate predicate, size_t *out_count){
// report the length of your array through 'out_count':
// return a free-able pointer:
  size_t drop_count = 0;
  size_t remaining;
  int *result;
  
  while (drop_count < in_count && predicate(&values[drop_count])){
    drop_count++;
  }
  
  remaining = in_count - drop_count;
  *out_count = remaining;
  
  if (remaining == 0) return NULL;
  
  result = (int *)malloc(remaining * sizeof(int));
  if (result == NULL){
    *out_count = 0;
    return NULL;
  }
  
  memcpy(result, values + drop_count, remaining * sizeof(int));
  return result;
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