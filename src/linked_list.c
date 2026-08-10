#include <stdlib.h>

#include "../include/linked_list.h"

linked_list new_linked_list(void) {
    linked_list this = (linked_list) malloc(sizeof(struct linked_list));
    this->count = &count;
    this->insert = &insert;

    return this;
}

long unsigned int count(int data, linked_list ll) {
    long unsigned int count = 0;

    node* curr = ll->head;
    while (curr) {
        if (curr->data == data) {
            count++;
        }
        curr = curr->next;
    }

    return count;
}

void insert(int data, linked_list ll) {
    node* new_node = (node*) malloc(sizeof(node));
    new_node->data = data;

    if (ll->head) {
        new_node->next = ll->head;
    }
    else {
        ll->tail = new_node;
    }

    ll->head = new_node;
}







