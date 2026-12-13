// -----------------------------------------------------------
// Every Friday and Saturday night, farmer counts sheep coming 
// back to his farm (sheep returned on Friday stay and don't leave).
// 
// Sheep return in groups both of the days -> You will be given 
// two arrays with these numbers (one for Friday and one for Saturday night). Array entries are integers, equal zero or higher - in case a given array is empty, farmer did not count the sheep or got sick (we treat this as no sheep returned that night).
// 
// Farmer knows how many sheep he has in total (third parameter). 
// You need to calculate the amount of sheep lost (not returned 
// to the farm) after final sheep count on Saturday.
// 
// Example 1: Input: [1, 2], [3, 4], 15 --> Output: 5
// 
// Example 2: Input: [3, 1, 2], [4, 5], 21 --> Output: 6
// 
// Example 3: Input: [0], [4, 15], 31 --> Output: 12
// 
// Example 4: Input: [], [4], 15 --> Output: 11
// 
// Good luck! :-)
// -----------------------------------------------------------

#include <stddef.h>     // NULL

static int sum_sheep(const int *arr){
  int sum = 0;
  if (arr == NULL) return 0;
  while (*arr != 0){
    sum += *arr;
    arr++;
  }
  return sum;
}

// friday and saturday are 0-terminated arrays, i.e.
// the last element (and only that) will be 0.
int lostSheep(const int *friday, const int *saturday, int total){
  return total - sum_sheep(friday) - sum_sheep(saturday);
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