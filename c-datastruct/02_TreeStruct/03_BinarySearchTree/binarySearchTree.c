#include "binarySearchTree.h"
#include<stdio.h>
#include<stdlib.h>

BinarySearchTree_t *createBinarySearchTree(const char *name) {
    BinarySearchTree_t* tree=(BinarySearchTree_t*)malloc(sizeof(BinarySearchTree_t));
    if(tree==NULL){
        fprintf(stderr,"BinarySearchTree malloc failed!");
        return NULL;
    }
    tree->name=name;
    tree->count=0;
    tree->root=NULL;
    return tree;
}
static TreeNode_t* createTreeNode(Element_t e){
    TreeNode_t* node=(TreeNode_t*)malloc(sizeof(TreeNode_t));
    if(node==NULL){
        fprintf(stderr,"node malloc failed");
        return NULL;
    }
    node->data=e;
    node->left=node->right=NULL;
    return node;
}
static TreeNode_t* insertBinarySTreeNode(BinarySearchTree_t *tree,TreeNode_t* node,Element_t e){
    if(node==NULL){
        ++tree->count;
        return createTreeNode(e);
    }
    if(e<node->data){
        node->left= insertBinarySTreeNode(tree,node->left,e);
    }else if(e>node->data){
        node->right= insertBinarySTreeNode(tree,node->right,e);
    }
    return node;
}
void insertBinarySTree(BinarySearchTree_t *tree,Element_t e) {
#ifdef recursion
    if(tree){
        tree->root= insertBinarySTreeNode(tree,tree->root,e);
    }
#else
    TreeNode_t *pre=NULL;
    TreeNode_t *cur=tree->root;
    while(cur){
        if(e<cur->data){
            pre=cur;
            cur=cur->left;
        }else if(e>cur->data){
            pre=cur;
            cur=cur->right;
        }
    }
    if(pre){
        if(e<pre->data)
            pre->left= createTreeNode(e);
        else if(e>pre->data){
            pre->right= createTreeNode(e);
        }
    }else{
        tree->root= createTreeNode(e);
    }
    ++tree->count;
#endif
}
static void visitBinarySTreeNode(const TreeNode_t* node){
        printf("\t%d",node->data);
}
static void inOrderBinarySTreeNode(const TreeNode_t* node){
    if(node){
        inOrderBinarySTreeNode(node->left);
        visitBinarySTreeNode(node);
        inOrderBinarySTreeNode(node->right);
    }
}
void inOrderBinarySTree(const BinarySearchTree_t *tree) {
    if(tree==NULL||tree->root==NULL){
        printf("树为空！");
    }
    if(tree&&tree->root)
        inOrderBinarySTreeNode(tree->root);
}

static int HeightBinarySTreeNode(TreeNode_t* node){
    if(node==NULL){
        return 0;
    }
    int rHeight,lHeight;
    lHeight=HeightBinarySTreeNode(node->left);
    rHeight=HeightBinarySTreeNode(node->right);
    if(lHeight>rHeight){
        return ++lHeight;
    }
    return ++rHeight;
}

int HeightBinarySTree(const BinarySearchTree_t *tree) {
    if(tree)
        return HeightBinarySTreeNode(tree->root);
    return 0;
}

TreeNode_t *searchBinarySTree(BinarySearchTree_t* tree,Element_t e) {
    TreeNode_t* node=tree->root;
    while(node){
        if(e<node->data){
            node=node->left;
        }else if(e>node->data){
            node=node->right;
        }else{
            return node;
        }
    }
    return NULL;
}
static void releaseBinarySTNode(BinarySearchTree_t * tree,TreeNode_t* node){
    if(tree&&node){
        releaseBinarySTNode(tree,node->left);
        releaseBinarySTNode(tree,node->right);
        free(node);
        //node=NULL;
        --tree->count;
    }
}
void releaseBinarySTree(BinarySearchTree_t *tree) {
    if(tree){
        releaseBinarySTNode(tree,tree->root);
        printf("树的结点为：%d",tree->count);
        free(tree);
    }
}
static TreeNode_t* deleteTreeLMaxNode(BinarySearchTree_t* tree,TreeNode_t* node,Element_t e){
    while(node&&node->right){
        node=node->right;
    }
    return node;
}
static TreeNode_t* deleteTreeLMinNode(BinarySearchTree_t* tree,TreeNode_t* node,Element_t e){
    while(node&&node->left){
        node=node->left;
    }
    return node;
}
static void deleteMinNode(TreeNode_t* node){
    TreeNode_t *pre=node;
    TreeNode_t *min=node->right;
    while(min&&min->left){
        pre=min;
        min=min->left;
    }
    if(min==NULL) return;
    if(pre->data==node->data){
        pre->right=min->right;
    }else{
        pre->left=min->right;
    }
    node->data=min->data;
    free(min);
}

static TreeNode_t* deleteBinarySTreeNode(BinarySearchTree_t* tree,TreeNode_t* node,Element_t e){
    if(e<node->data){
        node->left=deleteBinarySTreeNode(tree,node->left,e);
    }else if(e>node->data){
        node->right=deleteBinarySTreeNode(tree,node->right,e);
    }else{
        TreeNode_t* tem;
        if(node->left==NULL) {
            tem = node->right;
            free(node);
            tree->count--;
            return tem;
        }
        if(node->right==NULL){
            tem = node->left;
            free(node);
            tree->count--;
            return tem;
        }
        tem= deleteTreeLMinNode(tree,node->right,e);
        node->data=tem->data;
        node->right= deleteBinarySTreeNode(tree,node->right,tem->data);
    }
    return node;
}

void deleteBinarySTree(BinarySearchTree_t *tree, Element_t e) {
#ifdef recursion
    if(tree)
        tree->root= deleteBinarySTreeNode(tree,tree->root,e);
#else
    TreeNode_t* pre=NULL;
    TreeNode_t* cur=tree->root;
    while(cur){
        if(e<cur->data){
            pre=cur;
            cur=cur->left;
        }else if(e>cur->data){
            pre=cur;
            cur=cur->right;
        }else{
            break;
        }
    }
    if(cur==NULL){
        printf("树中没有这个元素！");
        return;
    }
    TreeNode_t* tmp=NULL;
    if(cur->left==NULL){
        tmp=cur->right;
    }else if(cur->right==NULL){
        tmp=cur->left;
    }else{
        deleteMinNode(cur);
        --tree->count;
        return;
    }
    if(pre){
        if(cur->data<pre->data){
            pre->left=tmp;
        }else if(cur->data>pre->data){
            pre->right=tmp;
        }
    }else{
        cur=tmp;
    }
    free(cur);
    --tree->count;

#endif
}



