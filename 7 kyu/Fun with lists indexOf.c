// -----------------------------------------------------------
// Implement the method indexOf (index_of in PHP), which accepts 
// a linked list (head) and a value, and returns the index (zero based) 
// of the first occurrence of that value if exists, or -1 otherwise.
// 
// For example: Given the list: 1 -> 2 -> 3 -> 3, and the value 3, 
// indexOf / index_of should return 2.
// 
// The linked list is defined as follows:
// 
// struct Node {
//     struct Node *next;
//     int data;
// };
// 
// Note: the list may be null and can hold any type of value.
// 
// Good luck!
// -----------------------------------------------------------

#include <stddef.h>   // NULL

struct Node {
	struct Node *next;
	int data;
};

int index_of (const struct Node *list, int search_val){
  int index = 0;
  while (list != NULL){
    if (list->data == search_val) return index;
    list = list->next;
    index++;
  }
  return -1;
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