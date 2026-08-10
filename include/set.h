#ifndef SET_H
#define SET_H

#include <stdlib.h>

#include "./hash.h"
#include "./linked_list.h"



struct set {
    linked_list* container;
    size_t size;

    void (*insert)(int, struct set*);
    void (*delete)(int);
    boolean (*has)(int, struct set*);
    Integer (*hash)(int, struct set*);
};

typedef struct set* set;

set new_set(void);
void insert_set(int, const set);
boolean has(int, set);
Integer hash(int, set);

#endif
