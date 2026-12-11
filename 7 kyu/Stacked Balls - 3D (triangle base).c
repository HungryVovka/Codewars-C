// -----------------------------------------------------------
// Background
// I have stacked some cannon balls in a triangle-based pyramid.
// 
// Kata Task
// Given the number of layers of my stack, what is the total height?
// 
// Return the height as multiple of the ball diameter.
// 
// Example
// The image above shows a stack of 3 layers.
// 
// Notes
// layers >= 0
// approximate answers (within 0.001) are good enough
// -----------------------------------------------------------

#include <math.h>   // sqrt

double stack_height_3d(int layers){
  if (layers <= 0) return 0.0;
  return 1.0 + (layers - 1) * sqrt(2.0 / 3.0);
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