#ifndef MAP_H
#define MAP_H
#include <stdlib.h>

#include "./hash.h"
#include "./linked_list.h"

struct map {
    linked_list* container;
    size_t size;

    void (*insert)(int, struct map*);
    void (*delete)(int);
    boolean (*has)(int, struct map*);
    Integer (*hash)(int, struct map*);
};

typedef struct map* map;

map new_map(void);
void insert_map(int, const map);
boolean has(int, map);
Integer hash(int, map);

#endif
