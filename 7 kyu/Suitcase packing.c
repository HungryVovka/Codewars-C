// -----------------------------------------------------------
// Mr. Square is going on a holiday. He wants to bring 2 of 
// his favorite squares with him, so he put them in his rectangle suitcase.
// 
// Write a function that, given the lengths of the squares and 
// the dimensions of the suitcase, return whether the squares can 
// fit inside the suitcase.
// 
// The first two parameters are the lengths of the squares. They are 
// not passed in order, i.e. the bigger square, if any, could 
// be passed in first or in second.
// The following two parameters are the dimensions (length and width) 
// of the rectangle suitcase. They are not passed in order either, i.e. 
// the third parameter could be either the length or the width.
// Mr. Square's suitcase is flat: the squares must be placed side-by-side, 
// NOT on top of each other.
// 
// Examples
// 1,2, 3,2 --> true
// 1,2, 2,1 --> false
// 3,2, 3,2 --> false
// 1,2, 1,2 --> false
// -----------------------------------------------------------

#include <stdbool.h>    // bool, true, false
#include <stddef.h>     // size_t

bool fit_in(size_t a, size_t b, size_t m, size_t n){
  size_t max_side = (a > b) ? a : b;
  size_t sum_sides = a + b;
  size_t min_dim = (m < n) ? m : n;
  size_t max_dim = (m > n) ? m : n;
  return (max_side <= min_dim && sum_sides <= max_dim);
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