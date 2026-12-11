#ifndef _included_btree_
#define _included_btree_
#include<stddef.h>
#include<stdint.h>

typedef struct tree_node TreeNode;
struct tree_node{
    TreeNode *right;
    TreeNode *left;
    int32_t key;
};
struct btree_list{ 
    TreeNode *root;
    uint32_t mass;
};
typedef struct btree_list BST; 

BST bst_new();
BST *bst_insert(BST *bst, int32_t key);
uint32_t find_key(BST *bst, int32_t key);
uint32_t height_bst(BST *bst);
BST *bst_recursive_inorder_traversal(BST *bst);
BST *bst_recursive_post_traversal(BST *bst);
BST *bst_recursive_pre_traversal(BST *bst);
BST *bst_recursive_delete(BST *bst, int32_t key);

#endif