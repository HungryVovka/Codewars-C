// -----------------------------------------------------------
// Thanos Sort Length
// The Mad Titan believes the universe must be perfectly balanced.
// 
// Given an array of integers, he repeatedly performs the following operation:
// 
// If the current array is sorted in non-decreasing order, he stops.
// Otherwise, he destroys half of the elements.
// 
// The removed elements must form one contiguous half of the array:
// 
// either the left half, or
// the right half.
// 
// This process may repeat multiple times.
// 
// Your task is not to return the array itself. Instead, 
// you must determine the maximum possible length of a sorted 
// array that can remain after performing these operations optimally.
// 
// Implement this function:
// 
// size_t thanos_sort(size_t length, const int array[length])
// 
// that solves this task.
// 
// Disclaimer
// The original task was to simply implement thanos sort and 
// return a possible resulting array. However the user can just simply:
// 
// size_t thanos_sort(size_t length, const int array[length]) {return array[0];}
// 
// And since the true Thanos sort is random, the user is 
// technically correct. Therefore this kata is no longer the 
// true Thanos sort, rather a modified version.
// 
// IMPORTANT
// For odd length arrays, include the middle element with the left half.
// 
// Example: [1,2,3,6,5] -> [1,2,3] and [6,5]
// 
// Examples
// Example 1
// thanos_sort(4,{3,1,4,2}) -> 1
// 
// Explanation
// Possible sequences:
// 
// Remove right half → [3,1] → not sorted → snap again → [1]
// 
// Remove left half → [4,2] → not sorted → snap again → [2]
// 
// The largest sorted result has length 1.
// 
// Example 2
// thanos_sort(6,{1,2,3,7,5,6}) -> 3
// 
// Explanation
// Removing the right half gives [1,2,3], which is already sorted.
// 
// No other sequence yields a longer sorted result.
// 
// Constraints
// 0 ≤ len(arr) ≤ 1000
// 
// Elements may appear multiple times.
// 
// Return 0 for an empty array.
// 
// Notes
// A single element is always sorted.
// The optimal strategy is not always obvious.
// Efficiency does not matter for large inputs.
// -----------------------------------------------------------

#include <stddef.h>     // size_t
#include <stdbool.h>    // bool

static bool e_ordinato(const int *arr, size_t len){
  size_t i;
  for (i = 1; i < len; i++){
    if (arr[i - 1] > arr[i]) return 0;
  }
  return 1;
}

size_t thanos_sort(size_t length, const int array[length]){
  size_t meta_sinistra;
  size_t meta_destra;
  size_t res_sinistra;
  size_t res_destra;
  
  if (!array || length == 0) return 0;
  if (length == 1 || e_ordinato(array, length)) return length;
  
  meta_sinistra = (length + 1) / 2;
  meta_destra = length / 2;
  
  res_sinistra = thanos_sort(meta_sinistra, array);
  res_destra = thanos_sort(meta_destra, array + meta_sinistra);
  
  return (res_sinistra > res_destra) ? res_sinistra : res_destra;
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