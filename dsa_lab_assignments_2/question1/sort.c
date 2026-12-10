#include <stdio.h>
#include <stdlib.h>
#include "sort.h"

Node *insert(Node *head, int data)
{
    Node *temp = malloc(sizeof(Node));
    temp->data = data;
    temp->next = head;
    return temp;
}

Node *sort(Node *head)
{
    Node *p, *q;
    int temp;

    for (p = head; p != NULL; p = p->next) {
        for (q = p->next; q != NULL; q = q->next) {
            if (p->data > q->data) {
                temp = p->data;
                p->data = q->data;
                q->data = temp;
            }
        }
    }
    return head;
}

void display(Node *head)
{
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}