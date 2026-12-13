// -----------------------------------------------------------
// Consider the string "1 2 36 4 8". Lets take pairs of these numbers, 
// concatenate each pair and determine how many of them of divisible by k.
// 
// If k = 3, we get following numbers 
// ['12', '18', '21', '24', '42', '48', '81', '84'], all divisible by 3.   
// Note:
// -- 21 and 12 are different pairs. 
// -- Elements must be from different indices, so '3636` is not a valid. 
// 
// Given a string of numbers and an integer k, return the number 
// of pairs that when concatenated, are divisible by k.
// 
// solve("1 2 36 4 8", 3) = 8, because they are 
// ['12', '18', '21', '24', '42', '48', '81', '84']
// solve("1 3 6 3", 3) = 6. They are 
// ['36', '33', '63', '63', '33', '36']
// 
// More examples in test cases. Good luck!
// -----------------------------------------------------------

#include <stddef.h>   // size_t, NULL
#include <stdlib.h>   // malloc, free
#include <ctype.h>    // isdigit

typedef struct {
  unsigned long long mod_val;     // number in mod k
  unsigned long long pow10_mod;   // 10^(num of nums) in mod k
} NumInfo;

static size_t count_numbers(const char *s){
  size_t count = 0;
  int in_number = 0;
  size_t i;
  
  for (i = 0; s[i] != '\0'; i++){
    if (isdigit((unsigned char)s[i])){
      if (!in_number){
        count++;
        in_number = 1;
      }
    } else {
      in_number = 0;
    }
  }
  return count;
}

static void parse_numbers(const char *s, NumInfo *nums, unsigned k){
  size_t idx = 0;
  size_t i = 0;
  while (s[i] != '\0'){
    while (s[i] != '\0' && !isdigit((unsigned char)s[i])) i++;
    if (s[i] == '\0') break;
    
    unsigned long long mod_val = 0;
    unsigned long long pow10_mod = 1 % k;
    
    while (isdigit((unsigned char)s[i])){
      unsigned digit = (unsigned)(s[i] - '0');
      mod_val = (mod_val * 10 + digit) % k;
      pow10_mod = (pow10_mod * 10) % k;
      i++;
    }
    
    nums[idx].mod_val = mod_val;
    nums[idx].pow10_mod = pow10_mod;
    idx++;
  }
}

unsigned solve(const char *s, unsigned k){
  size_t n;
  NumInfo *nums;
  unsigned valid_pairs = 0;
  size_t i;
  size_t j;
  
  if (s == NULL || k == 0) return 0;
  
  n = count_numbers(s);
  if (n < 2) return 0;
  
  nums = (NumInfo *)malloc(n * sizeof(NumInfo));
  if (nums == NULL) return 0;
  
  parse_numbers(s, nums, k);
  
  for (i = 0; i < n; i++){
    for (j = 0; j < n; j++){
      if (i == j) continue;
      
      unsigned long long combined_mod = 
        (nums[i].mod_val * nums[j].pow10_mod + nums[j].mod_val) % k;
      
      if (combined_mod == 0) valid_pairs++;
    }
  }
  free(nums);
  return valid_pairs;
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