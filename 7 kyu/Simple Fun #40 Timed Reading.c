// -----------------------------------------------------------
// Task
// Timed Reading is an educational tool used in many schools 
// to improve and advance reading skills. A young elementary 
// student has just finished his very first timed reading exercise. 
// Unfortunately he's not a very good reader yet, so whenever 
// he encountered a word longer than maxLength, he simply skipped 
// it and read on.
// 
// Help the teacher figure out how many words the boy has read 
// by calculating the number of words in the text he has read, 
// no longer than maxLength.
// 
// Formally, a word is a substring consisting of English letters, 
// such that characters to the left of the leftmost letter and 
// to the right of the rightmost letter are not letters.
// 
// Example
// For maxLength = 4 and text = "The Fox asked the stork, 
// 'How is the soup?'", the output should be 7
// 
// The boy has read the following words: "The", "Fox", "the", "How", 
// "is", "the", "soup".
// 
// Input/Output
// [input] integer maxLength
// 
// A positive integer, the maximum length of the word the boy can read.
// 
// Constraints: 1 ≤ maxLength ≤ 10.
// 
// [input] string text
// 
// A non-empty string of English letters and punctuation marks.
// 
// [output] an integer
// 
// The number of words the boy has read.
// -----------------------------------------------------------

#include <ctype.h>    // isalpha

int timed_reading(int maxLength, const char *text){
  if (!text || maxLength <= 0) return 0;
  
  int conteggio = 0;
  int len = 0;
  int i;
  for (i = 0; text[i] != '\0'; i++){
    if (isalpha((unsigned char)text[i])){
      len++;
    } else {
      if (len > 0 && len <= maxLength) conteggio++;
      len = 0;
    }
  }
  if (len > 0 && len <= maxLength) conteggio++;
  return conteggio;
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