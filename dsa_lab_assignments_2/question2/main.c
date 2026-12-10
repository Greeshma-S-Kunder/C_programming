#include <stdio.h>
#include "merge.h"

int main()
{
    Node *a = NULL, *b = NULL, *result;

    a = insert(a, 10);
    a = insert(a, 30);
    a = insert(a, 50);

    b = insert(b, 20);
    b = insert(b, 40);
    b = insert(b, 60);

    printf("List 1: ");
    display(a);

    printf("List 2: ");
    display(b);

    result = merge(a, b);

    printf("Merged list: ");
    display(result);

    return 0;
}