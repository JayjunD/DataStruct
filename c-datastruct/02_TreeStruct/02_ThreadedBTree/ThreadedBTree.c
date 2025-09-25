#include "ThreadedBTree.h"
#include<stdio.h>
#include<stdlib.h>

TreeNode_t *createBTreeNode(Element_t e) {
    TreeNode_t* node=(TreeNode_t*)malloc(sizeof(TreeNode_t));
    if(node==NULL) {
        fprintf(stderr,"node malloc failed!");
        return NULL;
    }
    node->data=e;
    node->left=NULL;
    node->right=NULL;
    node->lTag=0;
    node->rTag=0;
    return node;
}

ThreadBTree_t *createThreadBTree(TreeNode_t *root) {
    ThreadBTree_t* tree=(ThreadBTree_t*)malloc(sizeof(ThreadBTree_t));
    if(tree==NULL) {
        fprintf(stderr,"tree malloc failed");
        return NULL;
    }
    if(root){
        tree->root=root;
        tree->count=1;
    }
    else{
        tree->root=NULL;
        tree->count=0;
    }
    return tree;
}
static void visitTBTreeNode(TreeNode_t* node){
    if(node){
        printf("\t%c",node->data&0xff);
    }
}

static TreeNode_t* pre=NULL;
static void ThreadingBTree(TreeNode_t *node) {
    if(node){
        ThreadingBTree(node->left);
        if(node->left==NULL){
            node->left=pre;
            node->lTag=1;
        }
        if(pre&&pre->right==NULL){
            pre->right=node;
            pre->rTag=1;
        }
        pre=node;
        ThreadingBTree(node->right);
    }
}

void ThreadedBTree(ThreadBTree_t *tree) {
    if(tree){
        ThreadingBTree(tree->root);
    }
}

void inOrderThreadedBTree(ThreadBTree_t *tree) {
    if(tree&&tree->root){
        TreeNode_t* node=tree->root->left;
        while(node){
            while(node->lTag==0){
                node=node->left;
            }
            visitTBTreeNode(node);
            while(node->rTag&&node->right){
                node=node->right;
                visitTBTreeNode(node);
            }
            node=node->right;
        }
        printf("\n");
    }
}

void insertThreadBTree(ThreadBTree_t *tree, TreeNode_t *parent,
                       TreeNode_t *left, TreeNode_t *right) {
    if(tree&&parent){
        parent->left=left;
        parent->right=right;
        if(left) ++tree->count;
        if(right) ++tree->count;
    }
}
static void releaseThreadNode(ThreadBTree_t* tree,TreeNode_t* node){
    if(node){
        if(node->lTag==0) releaseThreadNode(tree,node->left);
        if(node->rTag==0) releaseThreadNode(tree,node->right);
        free(node);
        --tree->count;
    }
}
void releaseThreadBTree(ThreadBTree_t *tree) {
    if(tree){
        releaseThreadNode(tree,tree->root);
        printf("树的结点为：%d\n",tree->count);
        free(tree);
    }
}


