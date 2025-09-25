#include <stdlib.h>
#include<stdio.h>
#include "avlTree.h"

AVLTree_t *createAVLTree() {
    AVLTree_t *tree=(AVLTree_t *)malloc(sizeof(AVLTree_t));
    if(tree==NULL){
        fprintf(stderr,"tree malloc failed");
        return NULL;
    }
    tree->root=NULL;
    tree->count=0;
    return tree;
}

static void releaseAVLNode(AVLTree_t *tree,AVLNode_t* node){
    if(node){
        releaseAVLNode(tree,node->left);
        releaseAVLNode(tree,node->right);
        free(node);
        --tree->count;
    }
}
void releaseAVLTree(AVLTree_t *tree) {
    if(tree){
        releaseAVLNode(tree,tree->root);
        printf("树的结点为：%d",tree->count);
        free(tree);
    }
}

static void visitAVLNode(AVLNode_t* node){
    printf("\t<%d:%d>",node->data,node->height);
}
static void inOrderAVLNode(AVLNode_t* node){
    if(node){
        inOrderAVLNode(node->left);
        visitAVLNode(node);
        inOrderAVLNode(node->right);
    }
}
void inOrderAVLTree(AVLTree_t *tree) {
    if(tree){
        inOrderAVLNode(tree->root);
        if(tree->root==NULL)
            printf("tree if empty!");
    }
}

static int maxNum(int a,int b){
    return a > b ? a : b;
}
static int h(AVLNode_t* node){
    if(node){
        return node->height;
    }
    return 0;
}
/*
 *          x                       y
 *        /   \                   /   \
 *       lx    y      ---->      x     ry
 *            /  \              /  \     \
 *           ly  ry            lx  ly     e
 *                \
 *                 e
 */
static AVLNode_t* leftRotate(AVLNode_t* x){
    AVLNode_t *y=x->right;
    x->right=y->left;
    y->left=x;

    x->height=maxNum(h(x->left),h(x->right))+1;
    y->height=maxNum(h(y->left),h(y->right))+1;
    return y;
}
/*
 *          x                       y
 *        /   \                   /   \
 *       y     rx     ---->     ly     x
 *      /  \                   /      /  \
 *     ly  ry                 e      ry   rx
 *     /
 *    e
 */
static AVLNode_t* rightRotate(AVLNode_t* x){
    AVLNode_t *y=x->left;
    x->left=y->right;
    y->right=x;

    x->height=maxNum(h(x->left),h(x->right))+1;
    y->height=maxNum(h(y->left),h(y->right))+1;
    return y;
}
static int AVLTreeBalance(AVLNode_t* node){
    if(node){
        return h(node->left)-h(node->right);
    }
    return 0;
}
static AVLNode_t* createAVLNode(Element_t e){
    AVLNode_t * node=malloc(sizeof(AVLNode_t));
    if(node==NULL){
        fprintf(stderr,"AVLNode malloc failed");
        return NULL;
    }
    node->left=node->right=NULL;
    node->data=e;
    node->height=1;
    return node;
}
static AVLNode_t* insertAVLNode(AVLTree_t* tree,AVLNode_t* node,Element_t e){
    if(node==NULL){
        ++tree->count;
        return createAVLNode(e);
    }
    if(e<node->data){
        node->left=insertAVLNode(tree,node->left,e);
    }else if(e>node->data){
        node->right= insertAVLNode(tree,node->right,e);
    }else{
        return node;
    }
    node->height=maxNum(h(node->left),h(node->right))+1;
    int balance= AVLTreeBalance(node);
    if(balance>1){
        if(e>node->left->data){
            node->left= leftRotate(node->left);
        }
        return rightRotate(node);
    }else if(balance<-1){
        if(e<node->right->data){
            node->right= rightRotate(node->right);
        }
        return leftRotate(node);
    }
    return node;
}
void insertAVLTree(AVLTree_t *tree,Element_t e) {
    if(tree){
       tree->root = insertAVLNode(tree,tree->root,e);
    }
}

static AVLNode_t* deleteAVLNode(AVLTree_t* tree,AVLNode_t* node,Element_t e){
    if(node==NULL){
        printf("There is no element in the tree.");
        return NULL;
    }
    if(e<node->data){
        node->left= deleteAVLNode(tree,node->left,e);
    }else if(e>node->data){
        node->right= deleteAVLNode(tree,node->right,e);
    }else{
        if(node->left==NULL||node->right==NULL){
            AVLNode_t *tmp=node->left?node->left:node->right;
            if(tmp==NULL){
                --tree->count;
                free(node);
                return NULL;
            }
            node->data=tmp->data;
            node->left=tmp->left;
            node->right=tmp->right;
            --tree->count;
            free(tmp);
        }else{
            AVLNode_t* tmp=node->left;
            while(tmp->right){
                tmp=tmp->right;
            }
            node->data=tmp->data;
            node->left= deleteAVLNode(tree,node->left,tmp->data);
        }
    }
    node->height= maxNum(h(node->left),h(node->right))+1;
    int balance= AVLTreeBalance(node);
    if(balance>1){
        if(AVLTreeBalance(node->left)<0){
            node->left= leftRotate(node->left);
        }
        return rightRotate(node);
    }else if(balance<-1){
        if(AVLTreeBalance(node->right)>0){
            node->right= rightRotate(node->right);
        }
        return leftRotate(node);
    }
    return node;
}
void deleteAVLTree(AVLTree_t *tree, Element_t e) {
    if(tree){
        tree->root=deleteAVLNode(tree,tree->root,e);
    }
}




