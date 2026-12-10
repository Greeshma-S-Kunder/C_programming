#include <stdlib.h>
#include <assert.h>
#include "sll.h"

static int32_t min, max;
static int first = 1;

List *insert(List *list, int32_t data)
{
    Node *temp = malloc(sizeof(Node));
    assert(temp != NULL);

    temp->data = data;
    temp->next = list->head;
    list->head = temp;

    if (list->tail == NULL)
        list->tail = temp;

    if (first) {
        min = max = data;
        first = 0;
    } else {
        if (data < min) min = data;
        if (data > max) max = data;
    }
    
    ++list->length;
    return list;
}

int32_t get_min(void)
{
    return min;
}

int32_t get_max(void)
{
    return max;
}