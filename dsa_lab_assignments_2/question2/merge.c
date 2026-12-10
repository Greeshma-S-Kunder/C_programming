#include <stdio.h>
#include <stdlib.h>
#include "merge.h"

Node *insert(Node *head, int data)
{
    Node *temp = malloc(sizeof(Node));
    temp->data = data;
    temp->next = NULL;

    if (head == NULL)
        return temp;

    Node *p = head;
    while (p->next != NULL)
        p = p->next;

    p->next = temp;
    return head;
}

Node *merge(Node *a, Node *b)
{//result - first node of the merged list , tail - points to last node of merged list
    
    Node *result = NULL, *tail = NULL, *temp;

    while (a != NULL && b != NULL) {
        if (a->data < b->data) {
            temp = a;
            a = a->next;
        }
        else {
            temp = b;
            b = b->next;
        }

        temp->next = NULL;

        if (result == NULL)
            result = tail = temp;
        else {
            tail->next = temp;
            tail = temp;
        }
    }

    if (a != NULL)
        tail->next = a;
    else if (b != NULL)
        tail->next = b;

    if (result == NULL)
        return a != NULL ? a : b;

    return result;
}

void display(Node *head)
{
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}