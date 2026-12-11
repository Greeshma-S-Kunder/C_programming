#include<stdio.h>
#include "Btree.h"
int main(){
    BST bst = bst_new();
    bst_insert(&bst, 30);
    bst_insert(&bst, 20);
    bst_insert(&bst, 27);
    bst_recursive_inorder_traversal(&bst);
    bst_recursive_delete(&bst, 27);
    printf("\n");
    bst_recursive_inorder_traversal(&bst);
    printf("\n");
    bst_insert(&bst, 76);
    bst_recursive_post_traversal(&bst);
    printf("\n");
    bst_recursive_inorder_traversal(&bst);

    return 0;
}