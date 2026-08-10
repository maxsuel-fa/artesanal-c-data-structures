#include <stdio.h>

#include "../include/hash.h"
#include "../linked_list.h"

Integer size(Integer* arr) {
    return sizeof(arr) / sizeof(Integer);
}

int main(void) {
    Integer keys[] = {1, 10, 20, 30, 40, 50, 11};
    Integer size = sizeof(keys) / sizeof(Integer);

    for (int i = 0; i < size; ++i) {
        printf("%d \n", multiplication_hash(keys[i], 1024));
    }

    lin

    return 0;
}
