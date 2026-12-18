// -----------------------------------------------------------
// A boy is walking a long way from school to his home. To make 
// the walk more fun he decides to add up all the numbers of the 
// houses that he passes by during his walk. Unfortunately, 
// not all of the houses have numbers written on them, and on 
// top of that the boy is regularly taking turns to change streets, 
// so the numbers don't appear to him in any particular order.
// 
// At some point during the walk the boy encounters a house with 
// number 0 written on it, which surprises him so much that 
// he stops adding numbers to his total right after seeing that house.
// 
// For the given sequence of houses determine the sum that the boy 
// will get. It is guaranteed that there will always be at least 
// one 0 house on the path.
// 
// Example
// For inputArray = [5, 1, 2, 3, 0, 1, 5, 0, 2], the output should be 11.
// 
// The answer was obtained as 5 + 1 + 2 + 3 = 11.
// 
// Input/Output
// [input] integer array inputArray
// 
// Constraints: 5 ≤ inputArray.length ≤ 50, 0 ≤ inputArray[i] ≤ 10.
// 
// [output] an integer
// -----------------------------------------------------------

int house_numbers_sum(const int arr[/* count */], int count){
  int sum = 0;
  int i;
  for (i = 0; i < count; i++){
    if (arr[i] == 0) break;
    sum += arr[i];
  }
  return sum;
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