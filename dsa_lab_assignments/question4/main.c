#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "sll.h"

int main(void)
{
    List *list = malloc(sizeof(List));
    assert(list != NULL);
    list->head = list->tail = NULL;
    list->length = 0;
    list = insert(list, 20);
    list = insert(list, 45);
    list = insert(list, 10);
    list = insert(list, 65);
    printf("Minimum = %d\n", get_min());
    printf("Maximum = %d\n", get_max());
    return 0;
}