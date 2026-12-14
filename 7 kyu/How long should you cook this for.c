// -----------------------------------------------------------
// You've purchased a ready-meal from the supermarket.
// 
// The packaging says that you should microwave it for 4 minutes 
// and 20 seconds, based on a 600W microwave.
// 
// Oh no, your microwave is 800W! How long should you cook this for?!
// 
// Input
// You'll be given 4 arguments:
// 
// 1. needed power
// The power of the needed microwave.
// Example: "600W"
// 
// 2. minutes
// The number of minutes shown on the package.
// Example: 4
// 
// 3. seconds
// The number of seconds shown on the package.
// Example: 20
// 
// 4. power
// The power of your microwave.
// Example: "800W"
// 
// Output
// The amount of time you should cook the meal for formatted as a string.
// Example: "3 minutes 15 seconds"
// 
// Note: the result should be rounded up.
// 
// 59.2 sec  -->  60 sec  -->  return "1 minutes 0 seconds"
// -----------------------------------------------------------

#include <math.h>   // ceil
#include <stdio.h>  // snprintf
#include <stdlib.h> // atoi, malloc

static int estrai_potenza(const char *str){
    if (!str) return 0;
    return atoi(str);
}

char *cookingTime(const char *neededPower, int minutes, int seconds, const char *power){
    int p_necessaria = estrai_potenza(neededPower);
    int p_mia = estrai_potenza(power);

    if (p_necessaria <= 0 || p_mia <= 0) return NULL;

    double tempo_totale = (double)(minutes * 60 + seconds);
    int secondi_finali = (int)ceil(tempo_totale * p_necessaria / p_mia);

    int min_out = secondi_finali / 60;
    int sec_out = secondi_finali % 60;

    int len = snprintf(NULL, 0, "%d minutes %d seconds", min_out, sec_out);
    if (len < 0) return NULL;

    char *risultato = (char *)malloc((size_t)len + 1);
    if (!risultato) return NULL;

    snprintf(risultato, (size_t)len + 1, "%d minutes %d seconds", min_out, sec_out);

    return risultato;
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