// -----------------------------------------------------------
// Task
// You will be given an array of numbers. You have to sort the odd numbers 
// in ascending order while leaving the even numbers at their original positions.
// 
// Examples
// [7, 1]  =>  [1, 7]
// [5, 8, 6, 3, 4]  =>  [3, 8, 6, 5, 4]
// [9, 8, 7, 6, 5, 4, 3, 2, 1, 0]  =>  [1, 8, 3, 6, 5, 4, 7, 2, 9, 0]
// -----------------------------------------------------------

#include <stdlib.h>   // malloc, free, qsort
#include <stddef.h>   // size_t

static int cmp_ints(const void *a, const void *b){
  int ia = *(const int *)a;
  int ib = *(const int *)b;
  if (ia < ib) return -1;
  if (ia > ib) return 1;
  return 0;
}

void sort_array(size_t n, int arr[n]) {
	// sort the contents of arr
  size_t odd_count = 0;
  size_t i;
  int *odds;
  size_t odd_index = 0;
  for (i = 0; i < n; i++){
    if (arr[i] % 2 != 0) odd_count++;
  }
  
  if (odd_count < 2) return;
  
  odds = (int *)malloc(odd_count * sizeof(int));
  if (odds == NULL) return;
  
  for (i = 0; i < n; i++){
    if (arr[i] % 2 != 0){
      odds[odd_index++] = arr[i];
    }
  }
  
  qsort(odds, odd_count, sizeof(int), cmp_ints);
  
  odd_index = 0;
  for (i = 0; i < n; i++){
    if (arr[i] % 2 != 0){
      arr[i] = odds[odd_index++];
    }
  }
  free(odds);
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