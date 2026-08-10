#ifndef LINKED_LIST_H
#define LINKED_LIST_H

typedef struct node {
    int data;
    struct node* next;
} node;

struct linked_list {
    node* head;
    node* tail;

    void(*insert)(int, struct linked_list*);
    long unsigned int (*count)(int, struct linked_list*);
};

typedef struct linked_list* linked_list;

linked_list new_linked_list(void);
long unsigned int count(int, linked_list);
void insert(int, linked_list);

#endif
