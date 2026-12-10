#ifndef SORT_H
#define SORT_H

struct Node {
    int data;
    struct Node *next;
};
typedef struct Node Node;

Node *insert(Node *head, int data);
Node *sort(Node *head);
void display(Node *head);

#endif