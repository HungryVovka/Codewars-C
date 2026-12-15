// -----------------------------------------------------------
// A lonely knight stands on square (x, y) in the middle of an empty 
// 8×8 chessboard. He doesn't know where to go, but he must make 
// exactly n moves. Find out on how many distinct squares he can end up.
// 
// Complete the function that takes the starting coordinates x, y 
// and the number of moves n, and returns the number of unique 
// squares where the knight can finish his path.
// 
// Rules
// x and y are the knight's starting coordinates on a standard 
// chessboard (from 1 to 8).
// n is the exact number of moves the knight must make.
// The knight moves in an "L" shape and cannot leave the board.
// The knight may revisit squares along the way, but each possible final square should be counted only once.
// 
// Examples
// x = 1, y = 1, n = 0  -->   1
// x = 4, y = 4, n = 1  -->   8
// x = 2, y = 2, n = 2  -->  15
// x = 4, y = 4, n = 5  -->  32
// 
// Constraints
// 1 <= x <= 8
// 1 <= y <= 8
// 0 <= n <= 1000
// -----------------------------------------------------------

#include <string.h>     // memset, memcpy

int many_horse(int x, int y, int n){
  static const int dx[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
  static const int dy[8] = {-1, 1, -2, 2, -2, 2, -1, 1};
  int current[8][8];
  int next[8][8];
  int step, r, c, dir;
  int count;
  
  if (x < 1 || x > 8 || y < 1 || y > 8 || n < 0) return 0;
  
  memset(current, 0, sizeof(current));
  current[x - 1][y - 1] = 1;
  
  for (step = 0; step < n; step++){
    memset(next, 0, sizeof(next));
    for (r = 0; r < 8; r++){
      for (c = 0; c < 8; c++){
        if (current[r][c]){
          for (dir = 0; dir < 8; dir++){
            int nr = r + dx[dir];
            int nc = c + dy[dir];
            if (nr >= 0 && nr < 8 && nc >= 0 && nc < 8){
              next[nr][nc] = 1;
            }
          }
        }
      }
    }
    memcpy(current, next, sizeof(current));
  }
  
  count = 0;
  for (r = 0; r < 8; r++){
    for (c = 0; c < 8; c++){
      if (current[r][c]) count++;
    }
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