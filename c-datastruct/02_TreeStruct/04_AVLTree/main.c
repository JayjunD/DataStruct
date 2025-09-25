#include <stdlib.h>
#include<stdio.h>
#include "avlTree.h"

void test01(){
    AVLTree_t * tree=createAVLTree();
    int data[]={10,20,30,40,50,60,68,80,25,7,55};
    for(int i=0;i<sizeof(data)/sizeof(data[0]);++i){
        insertAVLTree(tree,data[i]);
    }
    inOrderAVLTree(tree);
    printf("\ntree->root=%d,height=%d",tree->root->data,tree->root->height);
    deleteAVLTree(tree,40);
    inOrderAVLTree(tree);
    printf("\ntree->root=%d,height=%d",tree->root->data,tree->root->height);
    deleteAVLTree(tree,25);
    inOrderAVLTree(tree);
    printf("\ntree->root=%d,height=%d",tree->root->data,tree->root->height);
}
int main(){
    test01();
    return 0;
}