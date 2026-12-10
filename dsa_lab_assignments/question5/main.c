#include <stdio.h>
#include <stdlib.h>
#include "slist.h"

int main(void)
{
    List *list = slist_new();

    slist_add_tail(list, 10);
    slist_add_tail(list, 20);
    slist_add_tail(list, 10);
    slist_add_tail(list, 30);
    slist_add_tail(list, 20);

    printf("Original list: ");
    slist_display(list);

    slist_remove_duplicates(list);

    printf("After removing duplicates: ");
    slist_display(list);

    slist_free(list);
    free(list);

    return 0;
}