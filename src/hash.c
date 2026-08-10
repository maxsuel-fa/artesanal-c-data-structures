#include <math.h>
#include <stdlib.h>
#include "../include/hash.h"

Integer multiplication_hash(Integer key, Integer table_size) {
    double temp = key * HASH_MULT_CTE;
    return floor((double) table_size * (temp - floor(temp)));
}

