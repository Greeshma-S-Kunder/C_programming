#ifndef SLL_H
#define SLL_H
#include <stdint.h>

struct Node {
    int32_t data;
    struct Node *next;
};
typedef struct Node Node;

struct list{
    Node *head;
    Node *tail;
    uint32_t length;
};
typedef struct list List;

List *insert(List *list, int32_t data);
int32_t get_min(void);
int32_t get_max(void);

#endif