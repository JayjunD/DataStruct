#include<stdio.h>
#include<stdlib.h>
#include "ThreadedBTree.h"

ThreadBTree_t* initTree(){
    TreeNode_t* nodeA= createBTreeNode('A');
    TreeNode_t* nodeB= createBTreeNode('B');
    TreeNode_t* nodeC= createBTreeNode('C');
    TreeNode_t* nodeD= createBTreeNode('D');
    TreeNode_t* nodeE= createBTreeNode('E');
    TreeNode_t* nodeF= createBTreeNode('F');
    TreeNode_t* nodeG= createBTreeNode('G');
    TreeNode_t* nodeH= createBTreeNode('H');
    TreeNode_t* nodeK= createBTreeNode('K');

    ThreadBTree_t* tree= createThreadBTree(nodeA);
    insertThreadBTree(tree,nodeA,nodeB,nodeE);
    insertThreadBTree(tree,nodeB,NULL,nodeC);
    insertThreadBTree(tree,nodeE,NULL,nodeF);
    insertThreadBTree(tree,nodeC,nodeD,NULL);
    insertThreadBTree(tree,nodeF,nodeG,NULL);
    insertThreadBTree(tree,nodeG,nodeH,nodeK);
    return tree;
}

void test01(){
    ThreadBTree_t* tree=initTree();
    printf("count=%d\n",tree->count);
    ThreadedBTree(tree);
    inOrderThreadedBTree(tree);
    releaseThreadBTree(tree);
}
int main(){
    test01();
    return 0;
}