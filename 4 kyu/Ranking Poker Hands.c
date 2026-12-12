// -----------------------------------------------------------
// A famous casino is suddenly faced with a sharp decline 
// of their revenues. They decide to offer Texas hold'em 
// also online. Can you help them by writing an algorithm 
// that can rank poker hands?
// 
// Task
// Create a poker hand that has a method to compare itself 
// to another poker hand:
// 
// Result compare (Hand* player, Hand* opponent);
// 
// A poker hand has a constructor that accepts a string containing 5 cards:
// 
// Hand *hand = PokerHand ("KS 2H 5C JD TD");
// 
// The characteristics of the string of cards are:
// 
// Each card consists of two characters, where
// The first character is the value of the card: 
// 2, 3, 4, 5, 6, 7, 8, 9, T(en), J(ack), Q(ueen), K(ing), A(ce)
// The second character represents the suit: S(pades), H(earts), D(iamonds), C(lubs)
// A space is used as card separator between cards
// The result of your poker hand compare can be one of these 3 options:
// 
// typedef enum { Win, Loss, Tie } Result;
// 
// Notes
// Apply the Texas Hold'em rules for ranking the cards.
// Low aces are valid in this kata.
// There is no ranking for the suits.
// If you finished this kata, you might want to continue with Sortable Poker Hands
// -----------------------------------------------------------

#include <stddef.h>   // NULL
#include <stdlib.h>   // malloc, qsort

typedef struct Hand {
  int rank;
  int tiebreakers[5];
} Hand;

typedef enum { Win, Loss, Tie } Result;

static int parse_value(char c){
  switch (c){
      case '2': return 2;
      case '3': return 3;
      case '4': return 4;
      case '5': return 5;
      case '6': return 6;
      case '7': return 7;
      case '8': return 8;
      case '9': return 9;
      case 'T': return 10;
      case 'J': return 11;
      case 'Q': return 12;
      case 'K': return 13;
      case 'A': return 14;
      default: return 0;
  }
}

static int cmp_desc(const void *a, const void *b){
  return (*(const int *)b - *(const int *)a);
}

static int check_straight(const int vals[5], int *high_card){
  if (vals[0] == 14 && vals[1] == 5 && vals[2] == 4 && vals[3] == 3 && vals[4] == 2){
    *high_card = 5;
    return 1;
  }
  int i;
  for (i = 0; i < 4; i++){
    if (vals[i] - 1 != vals[i + 1]) return 0;
  }
  *high_card = vals[0];
  return 1;
}

static void evaluate_hand(Hand *hand, const int vals[5], const char suits[5]){
  int is_flush = 1;
  int i;
  for (i = 1; i < 5; i++){
    if (suits[i] != suits[0]){
      is_flush = 0;
      break;
    }
  }
  
  int straight_high = 0;
  int is_straight = check_straight(vals, &straight_high);
  int counts[15] = {0};
  for (i = 0; i < 5; i++) counts[vals[i]]++;
  
  int groups[5][2];         // [count, value]
  int group_count = 0;
  int v;
  for (v = 14; v >= 2; v--){
    if (counts[v] > 0){
      groups[group_count][0] = counts[v];
      groups[group_count][1] = v;
      group_count++;
    }
  }
  
  int j;
  for (i = 0; i < group_count; i++){
    for (j = i + 1; j < group_count; j++){
      if (groups[i][0] < groups[j][0] || 
          (groups[i][0] == groups[j][0] && groups[i][1] < groups[j][1])){
        int tmp_c = groups[i][0];
        int tmp_v = groups[i][1];
        groups[i][0] = groups[j][0];
        groups[i][1] = groups[j][1];
        groups[j][0] = tmp_c;
        groups[j][1] = tmp_v;
      }
    }
  }
  
  for (i = 0; i < 5; i++) hand->tiebreakers[i] = 0;
  
  if (is_straight && is_flush){
    hand->rank = 8;              // Royal/Straight Flush
    hand->tiebreakers[0] = straight_high;
  } else if (groups[0][0] == 4){
    hand->rank = 7;              // Four of a Kind
    hand->tiebreakers[0] = groups[0][1];
    hand->tiebreakers[1] = groups[1][1];
  } else if (groups[0][0] == 3 && groups[1][0] == 2){
    hand->rank = 6;              // Full House
    hand->tiebreakers[0] = groups[0][1];
    hand->tiebreakers[1] = groups[1][1];
  } else if (is_flush){
    hand->rank = 5;              // Flush
    for (i = 0; i < 5; i++) hand->tiebreakers[i] = vals[i];
  } else if (is_straight){
    hand->rank = 4;              // Straight
    hand->tiebreakers[0] = straight_high;
  } else if (groups[0][0] == 3){
    hand->rank = 3;              // Three of a kind
    hand->tiebreakers[0] = groups[0][1];
    hand->tiebreakers[1] = groups[1][1];
    hand->tiebreakers[2] = groups[2][1];
  } else if (groups[0][0] == 2 && groups[1][0] == 2){
    hand->rank = 2;              // Two Pair
    hand->tiebreakers[0] = groups[0][1];
    hand->tiebreakers[1] = groups[1][1];
    hand->tiebreakers[2] = groups[2][1];
  } else if (groups[0][0] == 2){
    hand->rank = 1;              // One Pair
    hand->tiebreakers[0] = groups[0][1];
    hand->tiebreakers[1] = groups[1][1];
    hand->tiebreakers[2] = groups[2][1];
    hand->tiebreakers[3] = groups[3][1];
  } else {
    hand->rank = 0;              // High Card
    for (i = 0; i < 5; i++) hand->tiebreakers[i] = vals[i];
  }
}

// return value will be freed
Hand* PokerHand (const char *cards){
  Hand *hand = (Hand *)malloc(sizeof(Hand));
  if (hand == NULL) return NULL;
  
  int vals[5];
  char suits[5];
  int i;
  for (i = 0; i < 5; i++){
    vals[i] = parse_value(cards[i * 3]);
    suits[i] = cards[i * 3 + 1];
  }
  
  qsort(vals, 5, sizeof(int), cmp_desc);
  evaluate_hand(hand, vals, suits);
  return hand;
}

Result compare (Hand* player, Hand* opponent){
  if (player->rank > opponent->rank) return Win;
  if (player->rank < opponent->rank) return Loss;
  
  int i;
  for (i = 0; i < 5; i++){
    if (player->tiebreakers[i] > opponent->tiebreakers[i]) return Win;
    if (player->tiebreakers[i] < opponent->tiebreakers[i]) return Loss;
  }
  return Tie;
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