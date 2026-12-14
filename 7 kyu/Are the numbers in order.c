// -----------------------------------------------------------
// Are the numbers in order?
// In this Kata, your function receives an array of integers as input. 
// Your task is to determine whether the numbers are in ascending order. 
// An array is said to be in ascending order if there are no 
// two adjacent integers where the left integer exceeds the right 
// integer in value.
// 
// For the purposes of this Kata, you may assume that all inputs 
// are valid, i.e. arrays containing only integers.
// 
// Note that an array of 0 or 1 integer(s) is automatically 
// considered to be sorted in ascending order since all (zero) 
// adjacent pairs of integers satisfy the condition that 
// the left integer does not exceed the right integer in value.
// 
// For example:
// 
// in_asc_order({1,2,4,7,19}, 5); // returns true
// in_asc_order({1,2,3,4,5}, 5); // returns true
// in_asc_order({1,6,10,18,2,4,20}, 7); // returns false
// in_asc_order({9,8,7,6,5,4,3,2,1}, 9); // returns false because 
// the numbers are in DESCENDING order
// 
// N.B. If your solution passes all fixed tests but fails at the random tests, make sure you aren't mutating the input array.
// -----------------------------------------------------------

#include <stddef.h>     // size_t
#include <stdbool.h>    // bool

bool in_asc_order(const int arr[/* arr_size */], size_t arr_size){
  if (!arr || arr_size < 2) return true;
  size_t i;
  for (i = 1; i < arr_size; i++){
    if (arr[i - 1] > arr[i]) return false;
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