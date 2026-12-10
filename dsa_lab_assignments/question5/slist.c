#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "slist.h"

List *slist_new(void)
{
    List *list = malloc(sizeof(List));
    assert(list != NULL);

    list->head = NULL;
    list->tail = NULL;
    list->length = 0;

    return list;
}

List *slist_add_tail(List *list, int32_t data)
{
    Node *node = malloc(sizeof(Node));
    assert(node != NULL);

    node->data = data;
    node->next = NULL;

    if (list->tail != NULL) {
        list->tail->next = node;
        list->tail = node;
    }
    else {
        list->head = list->tail = node;
    }

    ++list->length;
    return list;
}

List *slist_remove_duplicates(List *list)
{
    Node *cur = list->head;
    Node *prev, *temp;

    while (cur != NULL) {
        prev = cur;
        temp = cur->next;

        while (temp != NULL) {
            if (temp->data == cur->data) {
                prev->next = temp->next;

                if (temp == list->tail)
                    list->tail = prev;

                free(temp);
                temp = prev->next;
                --list->length;
            }
            else {
                prev = temp;
                temp = temp->next;
            }
        }

        cur = cur->next;
    }

    return list;
}

void slist_display(List *list)
{
    Node *cur = list->head;

    while (cur != NULL) {
        printf("%d ", cur->data);
        cur = cur->next;
    }

    printf("\n");
}

List *slist_free(List *list)
{
    Node *cur = list->head;

    while (cur != NULL) {
        Node *temp = cur;
        cur = cur->next;
        free(temp);
    }

    list->head = NULL;
    list->tail = NULL;
    list->length = 0;

    return list;
}