// -----------------------------------------------------------
// In this kata you have to make a function shadok(n) that 
// takes a positive or zero integer n and return it in "Shadok".
// 
// You don't know what Shadoks are? I think not... You should. 
// If you want to know more you can take a look on 
// the Shadok's wikipedia. (you will like it for sure)
// 
// For this kata you only need to know that they are counting.... 
// in a really special way. Because of their brain that have four 
// cells they only know the four syllables "GA", "BU", "ZO" 
// and "MEU" (read : [mø]).
// 
// Rules
// "GA" means 0 item.
// "BU" means 1 item.
// "ZO" means 2 items.
// "MEU" means 3 items.
// 
// After that they repeat this by putting four items in a little bin. 
// And they count these bins with the same syllables.
// 
// When they have 4 four little bins they put them in a bigger 
// little bins... And count them with same syllables...
// 
// When they have four of these bigger little bins they put them 
// in a normal bin... And repeating the same thing.
// 
// And repeating this with always bigger bins. Yeah, it's a bit of pain.
// 
// Like us they place the syllable of the bigger bin before the other. 
// (ex: 10, 1 is equivalent to the syllable of the bigger bin but 
// we say that it is the ten and not a "little bin").
// 
// Examples
// shadok(7)     =>   "BUMEU"
// shadok(33)    =>   "ZOGABU" 
// shadok(356)   =>   "BUBUZOBUGA"
// 
// Good luck, I hope that you will have fun with my first kata <3.
// -----------------------------------------------------------

#include <string.h>   // strcpy, strcat

//  do not allocate memory for the outcome
//  instead write to pre-allocated *result

void shadok(unsigned number, char *result){
  static const char *const syllables[4] = {"GA", "BU", "ZO", "MEU"};
  int digits[32];
  int count = 0;
  int i;
  
  if (number == 0){
    strcpy(result, "GA");
    return;
  }
  
  while (number > 0){
    digits[count++] = (int)(number % 4);
    number /= 4;
  }
  
  result[0] = '\0';
  for (i = count - 1; i >= 0; i--){
    strcat(result, syllables[digits[i]]);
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