// -----------------------------------------------------------
// Given a string of words, you need to find the highest scoring word.
// 
// Each letter of a word scores points according to its position 
// in the alphabet: a = 1, b = 2, c = 3 etc.
// 
// For example, the score of abad is 8 (1 + 2 + 1 + 4).
// 
// You need to return the highest scoring word as a string.
// 
// If two words score the same, return the word that appears earliest in 
// the original string.
// 
// All letters will be lowercase and all inputs will be valid.
// -----------------------------------------------------------

#include <stdlib.h>   // malloc
#include <string.h>   // memcpy
#include <stddef.h>   // size_t

/*
** @param str: a C-string containing only lowercase letters and spaces (' ')
** @return:    a C-string allocated on the heap containing the highest scoring word of str
*/
char  *highestScoringWord(const char *str){
  const char *best_start = str;
  size_t best_len = 0;
  int max_score = -1;
  size_t i = 0;
  char *answer;
  
  while (str[i] != '\0'){
    while (str[i] == ' ') i++;
    if (str[i] == '\0') break;
    
    const char *word_start = str + i;
    size_t word_len = 0;
    int current_score = 0;
    
    while (str[i] != '\0' && str[i] != ' '){
      current_score += (str[i] - 'a') + 1;
      word_len++;
      i++;
    }
    
    if (current_score > max_score){
      max_score = current_score;
      best_start = word_start;
      best_len = word_len;
    }
  }
  
  answer = (char *)malloc(best_len + 1);
  if (answer == NULL) return NULL;
  if (best_len > 0) memcpy(answer, best_start, best_len);
  answer[best_len] = '\0';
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