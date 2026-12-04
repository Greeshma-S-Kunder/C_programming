#ifndef SLIST_H_INCLUDED
#define SLIST_H_INCLUDED
#ifndef _INCLUDED_SLIST_
#define _INCLUDED_SLIST_


#include <stdio.h>
#include <stdint.h>
typedef struct _slist_ List;
typedef struct _node_ Node;

struct _slist_{
    Node *head;
    Node *tail;
    uint32_t length;

};

struct _node_{
    int32_t data;
    Node *next;
};

List* slist_new();
List* slist_free(List*);
uint32_t slist_length(const List *list);
uint32_t slist_lookup(const List *list, int32_t key);
List* slist_add_head(List *list, int32_t data);
List* slist_add_tail(List *list, int32_t data);
List* slist_delete_head(List *list);
List* slist_delete_tail(List *list);
List* slist_reverse(List *list);
List* slist_display(List *list);
uint32_t return_data(List * list, int pos);





#endif // SLIST_H_INCLUDED
#endif // _INCLUDED_SLIST_
