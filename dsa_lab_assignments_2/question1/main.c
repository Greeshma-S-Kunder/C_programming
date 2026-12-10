#include <stdio.h>
#include "sort.h"

int main()
{
    Node *head = NULL;

    head = insert(head, 40);
    head = insert(head, 10);
    head = insert(head, 30);
    head = insert(head, 20);

    printf("Original list: ");
    display(head);

    head = sort(head);

    printf("Sorted list: ");
    display(head);

    return 0;
}