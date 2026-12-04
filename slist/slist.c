#include <stdlib.h>
#include <stddef.h>
#include <assert.h>
#include <stdio.h>
#include "slist.h"

List *slist_new(){
    List *list;
    list = (List*)malloc(sizeof(List));
    list -> head = NULL;
    list -> tail = NULL;
    list -> length = 0;

    return list;
}

uint32_t slist_length(const List *list){
    return list -> length;
}

List *slist_free(List *list){
    Node *cur, *p;
    if(slist_length(list)>0){
        assert(list -> head && list -> tail);
        cur = list -> head;
        list -> head = NULL;
        list -> tail = NULL;

    while(cur != NULL){
        p = cur;
        cur = cur -> next;
        free(p);

        --list -> length;
    }
    }
    return list;
}

static Node* _list_node_new(int32_t data){
    Node *node = (Node*) malloc (sizeof(Node));
    node -> data = data;
    node -> next = NULL;
    return node;
}

uint32_t slist_lookup(const List *list, int32_t key){
    Node *node = list -> head;
    for(node = list -> head; node != NULL; node = node -> next){
        if(node -> data == key)
            break;
    }
    return(node != NULL);
}

List *slist_add_head(List *list, int32_t data){
    Node *node = _list_node_new(data);
    node -> next = list -> head;
    list -> head = node;

    if(list -> tail == NULL){
        list -> tail = node;
    }
    ++list -> length;
    assert((list -> length == 1 && list -> head == list -> tail)|| (list -> length > 0 && list -> head != list -> tail));
    return list;
}

List *slist_add_tail(List *list, int32_t data){
    Node *node = _list_node_new(data);

    if(list -> tail != NULL){
        list -> tail -> next = node;
        list -> tail = node;
    }
    else{
        list -> head = list -> tail = node;
    }
    ++list -> length;
    return list;
}

List *slist_delete_head(List *list){
    Node *node;
    if(list -> head != NULL){
        assert(list -> length > 0);
        node = list -> head;
        list -> head = list -> head -> next;
    }
    --list -> length;
    if(list -> head == NULL){
        list -> tail = NULL;
        assert(list -> length == 0);
    }
    free(node);
}

List *slist_reverse(List *list){
    Node *prev = NULL;
    Node *next;
    Node *cur = list->head;
    list -> tail = list -> head;
    while(cur != NULL){
        next = cur -> next;
        cur -> next = prev;
        prev = cur;
        cur = next;
    }
    list -> head = prev;

}

List *slist_display(List *list){
    Node *cur = list -> head;
    if(list -> head == NULL){
            printf("The list is empty");
    }
    while(cur != NULL){
        printf("%d\t", cur -> data);
        cur = cur -> next;
    }
}
//There is an error in this function below
uint32_t return_data(List * list, int pos){
    assert(list -> head != NULL);

    Node *cur = list -> head;
    while(pos != 1 && cur != NULL){
        cur = cur -> next;
        pos--;
    }
    return cur -> data;
}

List *slist_delete_tail(List *list){
    assert(list != NULL);
    Node *tail = list -> tail;
    Node *node;

    if(list -> tail != NULL){
        assert(list -> length > 0);
    if(list -> tail == list -> head){
        list -> head = list -> tail = NULL;
    }
    else{
        for(node = list -> head; node -> next != list -> tail; node = node -> next);
        list -> tail = node;
        list -> tail -> next = NULL;
        free(tail);
    }
    --list -> length;
}
return list;
}







