// -----------------------------------------------------------
// Suppose I want to change the improper fraction 41/4 to hexadecimal. 
// The decimal equivalent of 41/4 is 10.25. The integer part is easy: 
// 10 = a (hexadecimal). The fractional part is 0.25 = 1/4 = 4/16. 
// But the first place to the right of the hexadecimal point 
// in base 16 is 16ths place. So 41/4 = 10 4/16 = a.4 in hexadecimal.
// 
// Write a function f2hex() that takes a non-negative fraction 
// in string form and converts it to hexadecimal. Carry your answer 
// out to six hexadecimal places but remove trailing zeroes 
// and trailing hexadecimal points.
// 
// Examples
// f2hex('1/2') → '0.8'
// f2hex('3/4') → '0.c'
// f2hex('88/1') → '58'
// f2hex('99/98') → '1.029cbc'
// f2hex('7/7') → '1'
// -----------------------------------------------------------

#include <stdio.h>      // sscanf, sprintf
#include <stddef.h>     // size_t

//  do not to allocate memory for a result
//  assign string to provided *hexadecimal
//  *hexadecimal max size: 32 + 1 + 16 + 1

void f2hex(const char *fraction, char *hexadecimal){
  if (!fraction || !hexadecimal) return;
  unsigned long long num = 0, den = 1;
  if (sscanf(fraction, "%llu/%llu", &num, &den) != 2 || den == 0){
    hexadecimal[0] = '\0';
    return;
  }
  
  unsigned long long intero = num / den;
  unsigned long long resto = num % den;
  
  int pos = sprintf(hexadecimal, "%llx", intero);
  
  if (resto > 0){
    char frac[7];
    int frac_len = 0;
    int i;
    
    for (i = 0; i < 6 && resto > 0; i++){
      resto *= 16;
      unsigned long long cifra = resto / den;
      resto %= den;
      frac[frac_len++] = "0123456789abcdef"[cifra];
    }
    
    while (frac_len > 0 && frac[frac_len - 1] == '0') frac_len--;
    
    if (frac_len > 0){
      hexadecimal[pos++] = '.';
      int i;
      for (i = 0; i < frac_len; i++) hexadecimal[pos++] = frac[i];
    }
  }
  hexadecimal[pos] = '\0';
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