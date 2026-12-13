// -----------------------------------------------------------
// Overview
// Bubblesort is an inefficient sorting algorithm that is simple 
// to understand and therefore often taught in introductory 
// computer science courses as an example how not to sort a list. 
// Nevertheless, it is correct in the sense that it eventually 
// produces a sorted version of the original list when executed 
// to completion.
// 
// At the heart of Bubblesort is what is known as a pass. 
// Let's look at an example at how a pass works.
// 
// Consider the following list:
// 
// 9, 7, 5, 3, 1, 2, 4, 6, 8
// 
// We initiate a pass by comparing the first two elements of the list. 
// Is the first element greater than the second? If so, we swap the 
// two elements. Since 9 is greater than 7 in this case, we swap 
// them to give 7, 9. The list then becomes:
// 
// 7, 9, 5, 3, 1, 2, 4, 6, 8
// 
// We then continue the process for the 2nd and 3rd elements, 
// 3rd and 4th elements ... all the way up to the last two elements. 
// When the pass is complete, our list becomes:
// 
// 7, 5, 3, 1, 2, 4, 6, 8, 9
// 
// Notice that the largest value 9 "bubbled up" to the end of the list. 
// This is precisely how Bubblesort got its name.
// 
// Task
// Given an array of integers, your function should return 
// a new array equivalent to performing exactly 1 complete pass 
// on the original array. Your function should be pure, i.e. it 
// should not mutate the input array.
// -----------------------------------------------------------

#include <stddef.h>   // size_t
#include <string.h>   // memcpy

void bubble_sort_once(size_t len, int output[len], const int input[len]){
    // fill `output`
    // do not mutate `input`
  size_t i;
  if (len == 0) return;
  
  memcpy(output, input, len * sizeof(int));
  
  for (i = 0; i + 1 < len; i++){
    if (output[i] > output[i + 1]){
      int temp = output[i];
      output[i] = output[i + 1];
      output[i + 1] = temp;
    }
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