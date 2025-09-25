#include "binaryTree.h"
#include<stdio.h>
#include <stdlib.h>
#include "arrayStack.h"

BinaryTree_t *createBinaryTree(TreeNode_t *root) {
    BinaryTree_t* tree=(BinaryTree_t*)malloc(sizeof(BinaryTree_t));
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

TreeNode_t* createTreeNode(Element_t e){
    TreeNode_t* node=(TreeNode_t*)malloc(sizeof(TreeNode_t));
    if(node==NULL) {
        fprintf(stderr,"node malloc failed!");
        return NULL;
    }
    node->data=e;
    node->left=NULL;
    node->right=NULL;
    return node;
}

static void releaseBTNode(BinaryTree_t* tree,TreeNode_t* node){
    if(tree&&node){
        releaseBTNode(tree,node->left);
        releaseBTNode(tree,node->right);
        free(node);
        //node=NULL;
        --tree->count;
    }
}
void releaseBinaryTree(BinaryTree_t *tree) {
    if(tree){
        releaseBTNode(tree,tree->root);
        printf("树的结点为：%d",tree->count);
        free(tree);
    }

}

void insertBinaryTree(BinaryTree_t *tree, TreeNode_t *parent,
                      TreeNode_t *left, TreeNode_t *right)
{
    if(tree&&parent) {
        parent->left = left;
        parent->right = right;
        if (left) tree->count++;
        if (right) tree->count++;
    }
}

static void visitTreeNode(TreeNode_t *node){
    if(node) printf("\t%c",node->data&0xff);
}

static void preOrderTreeNode(TreeNode_t *node) {
    if(node)
    {
        visitTreeNode(node);
        preOrderTreeNode(node->left);
        preOrderTreeNode(node->right);
    }
}

void inOrderTreeNode(TreeNode_t *node) {
    if(node)
    {
        inOrderTreeNode(node->left);
        visitTreeNode(node);
        inOrderTreeNode(node->right);
    }
}

void postOrderTreeNode(TreeNode_t *node) {
    if(node)
    {
        postOrderTreeNode(node->left);
        postOrderTreeNode(node->right);
        visitTreeNode(node);
    }
}
void preOrderBTreeRecursion(const BinaryTree_t *tree) {
    if(tree&&tree->root)
    {
        preOrderTreeNode(tree->root);
        printf("\n");
    }
}

void inOrderBTreeRecursion(const BinaryTree_t *tree) {
    if(tree&&tree->root)
    {
        inOrderTreeNode(tree->root);
        printf("\n");
    }
}

void postOrderBTreeRecursion(const BinaryTree_t *tree) {
    if(tree&&tree->root)
    {
        postOrderTreeNode(tree->root);
        printf("\n");
    }
}

void levelOrderBTree(const BinaryTree_t *tree) {
    const int maxTreeNode=9;
    TreeNode_t* queue[maxTreeNode];
    int rear=0,front=0;
    queue[rear]=tree->root;
    rear=(rear+1)%maxTreeNode;
    TreeNode_t* node;
    while(rear!=front){
        node=queue[front];
        visitTreeNode(node);
        front=(front+1)%maxTreeNode;
        if(node->left){
            queue[rear]=node->left;
            rear=(rear+1)%maxTreeNode;
        }
        if(node->right){
            queue[rear]=node->right ;
            rear=(rear+1)%maxTreeNode;
        }
    }
    printf("\n");
}

void preOrderBTreeNoRecursion(BinaryTree_t *tree) {
    ArrayStack stack;
    initArrayStack(&stack);
    TreeNode_t* node=tree->root;
    while(!(node==NULL&&isEmptyArrayStack(&stack))){
        if(node!=NULL){
            pushArrayStack(&stack,node);
            visitTreeNode(node);
            node=node->left;
        }else{
            node= getTopArrayStack(&stack);
            popArrayStack(&stack);
            node=node->right;
        }
    }
    printf("\n");
}

void inOrderBTreeNoRecursion(BinaryTree_t *tree) {
    const int maxSize=20;
    TreeNode_t* stack[maxSize];
    int top=0;
    TreeNode_t* node=tree->root;
    while(!(node==NULL&&top==0)){
        if(node!=NULL) {
            stack[top++]=node;
            node=node->left;
        }else{
            int pos=top-1;
            node=stack[pos];
            visitTreeNode(node);
            --top;
            node=node->right;
        }
    }
    printf("\n");
}
void postOrderBTreeNoRecursion(BinaryTree_t *tree) {
    const int maxSize=20;
    TreeNode_t* stack[maxSize];
    int top=0;
    TreeNode_t* node=tree->root;
    TreeNode_t* visitedNode=tree->root;
    while(!(node==NULL&&top==0)){
        while(node){
            stack[top++]=node;
            node=node->left;
        }
        node=stack[top-1];
        if(node->right&&node->right!=visitedNode) {
            node=node->right;
        }else{
            int pos=top-1;
            visitedNode=node;
            visitTreeNode(node);
            node=NULL;
            --top;
        }
    }
    printf("\n");
}








