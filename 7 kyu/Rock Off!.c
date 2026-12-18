// -----------------------------------------------------------
// Alice and Bob have participated to a Rock Off with their bands. 
// A jury of true metalheads rates the two challenges, awarding 
// points to the bands on a scale from 1 to 50 for three categories: 
// Song Heaviness, Originality, and Members' outfits.
// 
// For each one of these 3 categories they are going to be awarded 
// one point, should they get a better judgement from the jury. 
// No point is awarded in case of an equal vote.
// 
// You are going to receive two arrays, containing first the score 
// of Alice's band and then those of Bob's. Your task is 
// to find their total score by comparing them in a single line.
// 
// Example:
// 
// Alice's band plays a Nirvana inspired grunge and has been 
// rated 20 for Heaviness, 32 for Originality and only 18 for 
// Outfits. Bob listens to Slayer and has gotten a good 48 for 
// Heaviness, 25 for Originality and a rather honest 40 for Outfits.
// 
// The total score should be followed by a colon : and by one of 
// the following quotes: if Alice's band wins: Alice made "Kurt" 
// proud! if Bob's band wins: Bob made "Jeff" proud! if they 
// end up with a draw: that looks like a "draw"! Rock on!
// 
// The solution to the example above should therefore appear 
// like '1, 2: Bob made "Jeff" proud!'.
// -----------------------------------------------------------

#include <stdio.h>    // snprintf
#include <stdlib.h>   // malloc

char *solve_rock_off(const int alice[], const int bob[], int count){
    // Do your magic!
  int score_a = 0;
  int score_b = 0;
  int i;
  const char *message;
  char *answer;
  int len;
  
  for (i = 0; i < count; i++){
    if (alice[i] > bob[i]){
      score_a++;
    } else if (bob[i] > alice[i]){
      score_b++;
    }
  }
  
  if (score_a > score_b){
    message = "Alice made \"Kurt\" proud!";
  } else if (score_b > score_a){
    message = "Bob made \"Jeff\" proud!";
  } else {
    message = "that looks like a \"draw\"! Rock on!";
  }
  
  len = snprintf(NULL, 0, "%d, %d: %s", score_a, score_b, message);
  if (len < 0) return NULL;
  
  answer = (char *)malloc((size_t)len + 1);
  if (!answer) return NULL;
  
  snprintf(answer, (size_t)len + 1, "%d, %d: %s", score_a, score_b, message);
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