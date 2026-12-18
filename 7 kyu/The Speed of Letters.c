// -----------------------------------------------------------
// Given a string as input, return a new string with each letter 
// pushed to the right by its respective index in the alphabet.
// 
// We all know that A is a slow and Z is a fast letter. This means 
// that Z gets shifted to the right by 25 spaces, A doesn't 
// get shifted at all, and B gets shifted by 1 space.
// 
// You can assume the following things about your input:
// 
// It will only contain uppercase letters from A to Z, 
// no whitespaces or punctuation;
// Input strings will not exceed 100 characters (although 
// your output string might!)
// 
// Note that if 2 or more letters fall onto the same space 
// after shifting, the latest character will be used. 
// For example: "BA" -> " A"
// 
// Examples
// "AZ"   -->  "A                         Z"
// "ABC"  -->  "A B C"
// "ACE"  -->  "A  C  E"
// "CBA"  -->  "  A"
// "HELLOWORLD"  -->  "     E H    DLL   OLO   R  W"
// -----------------------------------------------------------

#include <stdlib.h>     // malloc
#include <string.h>     // memset

char *speedify(const char *input){
  int i;
  int max_pos = - 1;
  int pos;
  char *answer;
  
  for (i = 0; input[i] != '\0'; i++){
    pos = i + (input[i] - 'A');
    if (pos > max_pos) max_pos = pos;
  }
  
  if (max_pos < 0){
    answer = (char *)malloc(1);
    if (answer) answer[0] = '\0';
    return answer;
  }
  
  answer = (char *)malloc((size_t)max_pos + 2);
  if (!answer) return NULL;
  
  memset(answer, ' ', (size_t)max_pos + 1);
  answer[max_pos + 1] = '\0';
  
  for (i = 0; input[i] != '\0'; i++){
    pos = i + (input[i] - 'A');
    answer[pos] = input[i];
  }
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