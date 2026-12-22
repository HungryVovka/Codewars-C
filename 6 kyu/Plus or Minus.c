// -----------------------------------------------------------
// In this task you are required to determine an expression 
// consisting of variables and operators.
// 
// The variables are all single lower-case alphabetic characters
// Each variable occurs only once in the expression
// The operators are either + or -
// There are no parentheses.
// 
// For example: "x-y+z" or "-d-b-c+w"
// 
// You must implement a function which will be passed two parameters:
// 
// variables : a string consisting of just the variables in 
// the order that they appear in the expression. For example: 
// "xyz" or "dbcw" (The length of the input string will 
// be between 1 and 26 inclusive.)
// 
// test : a test function which takes as its parameter 
// a list of numeric values to be substituted for 
// the variables in variables. The function will return 
// the result of evaluation the expression.
// 
// You must return the expression with the variables in 
// the same order as the input and with the correct 
// operators inserted. Omit any leading + from the start 
// of the expression.
// 
// Example 1:
// 
// expression = "x-y+z"
// variables = "xyz"
// test([1, 2, 3]) = 2
// 
// Example 2:
// 
// expression = "-d-b-c+w"
// variables = "dbcw"
// test([3, 0, -1, 0.5]) = -1.5
// 
// Here's the catch: In each test case you may only call test once. 
// Subsequent calls will return None
// -----------------------------------------------------------

#include <stddef.h>     // size_t
#include <string.h>     // strlen
#include <math.h>       // ldexp

typedef double (*TestFunction)(size_t n, const double values[n]);

// If you call test() more than once per test case, the tests will fail

void determine_signs(char *expression, const char *variables, TestFunction test){
// write to `expression`
// it has room for `2 * strlen(variables) + 1` bytes
  size_t n;
  size_t i;
  size_t write_pos;
  double values[26];
  double test_result;
  double sum_all_powers;
  long long sign_mask;
  int is_positive;
  
  if (!expression || !variables || !test) return;
  
  n = strlen(variables);
  if (n == 0){
    expression[0] = '\0';
    return;
  }
  
  for (i = 0; i < n; i++) values[i] = ldexp(1.0, (int)i);
  
  test_result = test(n, values);
  sum_all_powers = ldexp(1.0, (int)n) - 1.0;
  sign_mask = (long long)((test_result + sum_all_powers) / 2.0 + 0.5);
  
  write_pos = 0;
  for (i = 0; i < n; i++){
    is_positive = (int)((sign_mask >> i) & 1LL);
    if (is_positive){
      if (i > 0) expression[write_pos++] = '+';
    } else {
      expression[write_pos++] = '-';
    }
    expression[write_pos++] = variables[i];
  }
  expression[write_pos] = '\0';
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