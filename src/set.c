#include <math.h>
#include <stdlib.h>

#include "../include/hash.h"
#include "../include/set.h"

set new_set(void) {
    set this = (set) malloc(sizeof(struct set));
    this->container = (linked_list*) malloc(HASH_SIZE * sizeof(linked_list));
    this->size = HASH_SIZE;
    this->has = &has;
    this->hash = &hash;
    this->insert = &insert_set;

    return this;
}

boolean has(int key, set this) {
    Integer index = this->hash(key, this);
    linked_list ll = this->container[index];

    if (!ll || !ll->count(key, ll)) {
        return FALSE;
    }

    return TRUE;
}

Integer hash(int key, set this) {
    return multiplication_hash(key, this->size);
}

void insert_set(int key, const set this) {
    Integer index = multiplication_hash(key, HASH_SIZE);

    if (!this->container[index]) {
        this->container[index] = new_linked_list();
    }

    this->container[index]->insert(key, this->container[index]); 
}


