#ifndef SLIST_H
#define SLIST_H

#include <stdint.h>

struct Node {
    int32_t data;
    struct Node *next;
};
typedef struct Node Node;

struct list {
    Node *head;
    Node *tail;
    uint32_t length;
};
typedef struct list List;

List *slist_new(void);
List *slist_add_tail(List *list, int32_t data);
List *slist_remove_duplicates(List *list);
List *slist_free(List *list);
void slist_display(List *list);

#endif