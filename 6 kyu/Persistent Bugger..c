// -----------------------------------------------------------
// Write a function, persistence, that takes in a positive parameter num 
// and returns its multiplicative persistence, which is the number of times 
// you must multiply the digits in num until you reach a single digit.
// 
// For example (Input --> Output):
// 
// 39 --> 3 (because 3*9 = 27, 2*7 = 14, 1*4 = 4 and 4 has only one digit, 
// there are 3 multiplications)
// 999 --> 4 (because 9*9*9 = 729, 7*2*9 = 126, 1*2*6 = 12, and finally 1*2 = 2, 
// there are 4 multiplications)
// 4 --> 0 (because 4 is already a one-digit number, there is no multiplication)
// -----------------------------------------------------------

static int multiply_digits(int number){
  int product = 1;
  while (number > 0){
    product *= number % 10;
    number /= 10;
  }
  return product;
}

int persistence(int n){
  int steps = 0;
  while (n >= 10){
    n = multiply_digits(n);
    steps++;
  }
  return steps;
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