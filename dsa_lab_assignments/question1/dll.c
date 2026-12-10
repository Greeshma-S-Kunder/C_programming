
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "dll.h"

DLL *dll_create(void)
{
    DLL *list = malloc(sizeof(DLL));
    assert(list != NULL);
    list->head = NULL;
    list->length = 0;
    return list;
}

DLL *dll_add_head(DLL *list, int32_t data)
{
    Node *temp = malloc(sizeof(Node));
    assert(temp != NULL);

    temp->data = data;
    temp->prev = NULL;
    temp->next = list->head;

    if (list->head != NULL)
        list->head->prev = temp;

    list->head = temp;
    ++list->length;

    return list;
}

DLL *dll_delete(DLL *list, int32_t data)
{
    Node *cur = list->head;

    while (cur != NULL && cur->data != data)
        cur = cur->next;

    if (cur == NULL)
        return list;

    if (cur->prev != NULL)
        cur->prev->next = cur->next;
    else
        list->head = cur->next;

    if (cur->next != NULL)
        cur->next->prev = cur->prev;

    free(cur);
    --list->length;

    return list;
}



