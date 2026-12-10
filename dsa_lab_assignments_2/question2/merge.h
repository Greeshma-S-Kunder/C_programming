#ifndef MERGE_H
#define MERGE_H

struct Node {
    int data;
    struct Node *next;
};
typedef struct Node Node;

Node *insert(Node *head, int data);
Node *merge(Node *a, Node *b);
void display(Node *head);

#endif