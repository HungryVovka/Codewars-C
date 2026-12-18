// -----------------------------------------------------------
// #Adding values of arrays in a shifted way
// 
// You have to write a method, that gets two parameter:
// 
// 1. An array of arrays with int-numbers
// 2. The shifting value
// 
// #The method should add the values of the arrays to one new array.
// 
// The arrays in the array will all have the same size and this size 
// will always be greater than 0.
// The shifting value is always a value from 0 up to the size of the 
// arrays.
// There are always arrays in the array, so you do not need to check 
// for null or empty.
// 
// #1. Example:
// 
// [[1,2,3,4,5,6], [7,7,7,7,7,-7]], 0
// 
// 1,2,3,4,5,6
// 7,7,7,7,7,-7
// 
// --> [8,9,10,11,12,-1]
// 
// #2. Example
// 
// [[1,2,3,4,5,6], [7,7,7,7,7,7]], 3
// 
// 1,2,3,4,5,6
//       7,7,7,7,7,7
// 
// --> [1,2,3,11,12,13,7,7,7]
// 
// #3. Example
// 
// [[1,2,3,4,5,6], [7,7,7,-7,7,7], [1,1,1,1,1,1]], 3
// 
// 
// 1,2,3,4,5,6
//       7,7,7,-7,7,7
//             1,1,1,1,1,1
// 
// --> [1,2,3,11,12,13,-6,8,8,1,1,1]
// 
// Have fun coding it and please don't forget to vote and rank 
// this kata! :-)
// 
// I have created other katas. Have a look if you like coding 
// and challenges.
// -----------------------------------------------------------

#include <stddef.h>     // size_t
#include <stdlib.h>     // calloc

int *adding_shifted(size_t n, size_t m, 
                    const int matrix[n][m], int shift, size_t *count){
    // report the count of elements in the array
    // return a freeable pointer
  size_t total_len = m + (n - 1) * (size_t)shift;
  int *answer = (int *)calloc(total_len, sizeof(int));
  if (!answer){
    *count = 0;
    return NULL;
  }
  
  size_t i, j;
  for (i = 0; i < n; i++){
    size_t offset = i * (size_t)shift;
    for (j = 0; j < m; j++){
      answer[offset + j] += matrix[i][j];
    }
  }
  *count = total_len;
  return answer;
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