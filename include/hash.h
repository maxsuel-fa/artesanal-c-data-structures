#ifndef HASH_H
#define HASH_H

#include "./linked_list.h"

#define HASH_MULT_CTE (sqrt(5) - 1) / 2
#define HASH_SIZE 4056

typedef unsigned char boolean;
#define FALSE 0
#define TRUE 1

typedef long unsigned int Integer;

Integer multiplication_hash(Integer, Integer);
#endif
