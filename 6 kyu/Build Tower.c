// -----------------------------------------------------------
// Build Tower
// Build a pyramid-shaped tower, as an array/list of strings, given 
// a positive integer number of floors. A tower block is represented 
// with "*" character.
// 
// For example, a tower with 3 floors looks like this:
// 
// [
//   "  *  ",
//   " *** ", 
//   "*****"
// ]
// And a tower with 6 floors looks like this:
// 
// [
//   "     *     ", 
//   "    ***    ", 
//   "   *****   ", 
//   "  *******  ", 
//   " ********* ", 
//   "***********"
// ]
// 
// -----------------------------------------------------------

static void fill_floor(unsigned width, 
                       char row[width],
                       unsigned spaces,
                       unsigned stars){
  unsigned col = 0;
  unsigned i;
  
  for (i = 0; i < spaces; i++) row[col++] = ' ';
  for (i = 0; i < stars; i++) row[col++] = '*';
  for (i = 0; i < spaces; i++) row[col++] = ' ';
}

void build_tower(unsigned n, char tower[n][2 * n - 1]){
	// fill the tower[][] array
	// the tower's rows must not be nul-terminated
  unsigned width = 2 * n - 1;
  unsigned floor;
  for (floor = 0; floor < n; floor++){
    unsigned spaces = n - 1 - floor;
    unsigned stars = 2 * floor + 1;
    fill_floor(width, tower[floor], spaces, stars);
  }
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