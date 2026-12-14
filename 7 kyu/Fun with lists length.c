// -----------------------------------------------------------
// Implement the method length, which accepts a linked list (head), 
// and returns the length of the list.
// 
// For example: Given the list: 1 -> 2 -> 3 -> 4, length should return 4.
// 
// The linked list is defined as follows:
// 
// typedef struct node_t {
//     void *data;
//     struct node_t *next;
// } Node;
// 
// Note: the list may be null and can hold any type of value.
// 
// Good luck!
// -----------------------------------------------------------

#include <stddef.h>   // NULL

typedef struct node_t {
    void *data;
    struct node_t *next;
} Node;

int length(const Node *head){
  int count = 0;
  const Node *current = head;
  while (current != NULL){
    count++;
    current = current->next;
  }
  return count;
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