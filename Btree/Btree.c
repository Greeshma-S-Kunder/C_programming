#include "Btree.h"
#include<stdio.h>
#include<stddef.h>
#include<stdint.h>
#include<stdlib.h>

BST bst_new(){
    BST bst = {NULL, 0};
    return bst;
}

static TreeNode *_get_node_(int32_t key){
    TreeNode *tnode = malloc(sizeof(TreeNode));
    tnode ->key =key;
    tnode -> left = tnode -> right = NULL;
    return tnode;
}

BST *bst_insert(BST *bst, int32_t key){
    TreeNode *root, *parent;
    root = parent = bst -> root;
    while (root!=NULL && root -> key != key){
        parent = root;
        if(key < root -> key){
            root = root -> left;
        }
        else{
            root = root -> right;
        }
    }
    if(root == NULL){
        TreeNode *tnode = _get_node_(key);
        if(parent == NULL){
            bst -> root = tnode;
        }
        else if(key < parent -> key){
            parent -> left = tnode;
        }
        else{
            parent -> right  =tnode;
        }
    }
    ++bst -> mass;
    return bst;
}
 

uint32_t find_key(BST *bst, int32_t key){
    TreeNode *root = bst -> root;
    while(root != NULL){
        if(key < root -> key){
            root = root -> left;
        }
        else if(key > root -> key){
            root = root -> right;
        }
        else{
            break;
        }
    }
    return (root != NULL);
}

uint32_t bst_mass(BST *bst){
    return bst->mass;
}

static uint32_t _height_node_(TreeNode *node){
    uint32_t height, lheight, rheight;
    if(node == NULL){
        height = 0;
    }
    else{
        lheight = _height_node_(node -> left);
        rheight = _height_node_(node -> right);

        if(lheight > rheight){
            height = lheight + 1;
        }
        else{
            height = rheight + 1;
        }
    }
    return height;
}

uint32_t height_bst(BST *bst){
    return _height_node_(bst -> root);
}

static void _inorder_traversal_(TreeNode *root){
    if(root){
        _inorder_traversal_(root -> left);
        printf("\t%d", root -> key);
        _inorder_traversal_(root -> right);
    }
}

BST *bst_recursive_inorder_traversal(BST *bst){
    _inorder_traversal_(bst -> root);
    return bst;
}

static void _post_traversal_(TreeNode *root){
    if(root){
        _post_traversal_(root -> left);
        _post_traversal_(root -> right);
        printf("\t%d", root -> key);
    }
}

BST *bst_recursive_post_traversal(BST *bst){
    _post_traversal_(bst -> root);
    return bst;
}

static void _pre_traversal_(TreeNode *root){
    if(root){
        printf("\t%d", root -> key);
        _pre_traversal_(root -> left);
        _pre_traversal_(root -> right);
        
    }
}

BST *bst_recursive_pre_traversal(BST *bst){
    _pre_traversal_(bst -> root);
    return bst;
}

static TreeNode *find_min(TreeNode *root){
    if(root -> left == NULL){
        return root;
    }
    else{
        return find_min(root -> left);
    }
}

static TreeNode *bst_delete(BST *bst,TreeNode *root, int32_t key){
    TreeNode *temp;
    
    if(root == NULL){
        return root;
    }
    
        else if(key < root -> key){
            root -> left = bst_delete(bst, root -> left, key);
        }
        else if(key > root -> key){
            root -> right = bst_delete(bst, root -> right, key);
        }
        else if(root -> left && root -> right){
            temp = find_min(root -> right);
            root -> key = temp -> key;
            root ->right = bst_delete(bst, root -> right, root -> key);
        }
        else{
            temp = root;
            if(root -> left == NULL){
                root = root -> right;
            }
            else{
                root = root -> left;
            }

            free(temp);
            --bst -> mass;
        }
    
    return root;
}

BST *bst_recursive_delete(BST *bst, int32_t key){
    TreeNode *root = bst_delete(bst, bst -> root, key);
    bst -> root = root;
    return bst;
}



