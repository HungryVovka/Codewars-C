// -----------------------------------------------------------
// I've got a crazy mental illness. I dislike numbers a lot. 
// But it's a little complicated: The number I'm afraid of depends 
// on which day of the week it is... This is a concrete description 
// of my mental illness:
// 
// Monday --> 12
// 
// Tuesday --> numbers greater than 95
// 
// Wednesday --> 34
// 
// Thursday --> 0
// 
// Friday --> numbers divisible by 2
// 
// Saturday --> 56
// 
// Sunday --> 0b1010011010 or -0b1010011010
// 
// Write a function which takes a string (day of the week) and 
// an integer (number to be tested) so it tells the doctor if 
// I'm afraid or not. (return a boolean)
// -----------------------------------------------------------

#include <stdbool.h>    // bool, false
#include <string.h>     // strcmp

bool am_i_afraid(const char *day, int num){
    //Help me...
  if (strcmp(day, "Monday") == 0) return num == 12;
  if (strcmp(day, "Tuesday") == 0) return num > 95;
  if (strcmp(day, "Wednesday") == 0) return num == 34;
  if (strcmp(day, "Thursday") == 0) return num == 0;
  if (strcmp(day, "Friday") == 0) return num % 2 == 0;
  if (strcmp(day, "Saturday") == 0) return num == 56;
  if (strcmp(day, "Sunday") == 0) return num == 0b1010011010 || num == -0b1010011010;
  return false;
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