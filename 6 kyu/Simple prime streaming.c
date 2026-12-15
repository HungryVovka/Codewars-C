// -----------------------------------------------------------
// Consider a sequence made up of the consecutive prime numbers. 
// This infinite sequence would start with:
// 
// "2357111317192329313741434753596167717379..."
// 
// You will be given two numbers: a and b, and your task will 
// be to return b elements starting from index a in this sequence.
// 
// For example:
// solve(10,5) == `19232` Because these are 5 elements from index 10 
// in the sequence.
// 
// Tests go up to about index 20000.
// 
// More examples in test cases. Good luck!
// -----------------------------------------------------------

#include <stdlib.h>   // malloc
#include <stdio.h>    // sprintf

static int is_prime(int n){
  int d;
  if (n < 2) return 0;
  if (n == 2) return 1;
  if (n % 2 == 0) return 0;
  for (d = 3; d * d <= n; d += 2){
    if (n % d == 0) return 0;
  }
  return 1;
}

char *solve(int a, int b){
// return a heap-allocated string:
  char *answer;
  char buffer[16];
  int num = 2;
  int seq_idx = 0;
  int written = 0;
  int i;
  
  if (b <= 0){
    answer = (char *)malloc(1);
    if (answer) answer[0] = '\0';
    return answer;
  }
  
  answer = (char *)malloc((size_t)b + 1);
  if (!answer) return NULL;
  
  while (written < b){
    if (is_prime(num)){
      sprintf(buffer, "%d", num);
      for (i = 0; buffer[i] != '\0' && written < b; i++){
        if (seq_idx >= a) answer[written++] = buffer[i];
        seq_idx++;
      }
    }
    num++;
  }
  answer[written] = '\0';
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