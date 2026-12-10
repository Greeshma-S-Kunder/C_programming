
#ifndef DLL_H
#define DLL_H

#include <stdint.h>

typedef struct Node {
    int32_t data;
    struct Node *prev;
    struct Node *next;
} Node;

typedef struct {
    Node *head;
    uint32_t length;
} DLL;

DLL *dll_create(void);
DLL *dll_add_head(DLL *list, int32_t data);
DLL *dll_delete(DLL *list, int32_t data);

#endif
