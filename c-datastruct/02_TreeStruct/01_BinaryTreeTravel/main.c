#include<stdio.h>
#include<stdlib.h>
#include "binaryTree.h"

BinaryTree_t* initTree(){
    TreeNode_t* nodeA= createTreeNode('A');
    TreeNode_t* nodeB= createTreeNode('B');
    TreeNode_t* nodeC= createTreeNode('C');
    TreeNode_t* nodeD= createTreeNode('D');
    TreeNode_t* nodeE= createTreeNode('E');
    TreeNode_t* nodeF= createTreeNode('F');
    TreeNode_t* nodeG= createTreeNode('G');
    TreeNode_t* nodeH= createTreeNode('H');
    TreeNode_t* nodeK= createTreeNode('K');

    BinaryTree_t* tree= createBinaryTree(nodeA);
    insertBinaryTree(tree,nodeA,nodeB,nodeE);
    insertBinaryTree(tree,nodeB,NULL,nodeC);
    insertBinaryTree(tree,nodeE,NULL,nodeF);
    insertBinaryTree(tree,nodeC,nodeD,NULL);
    insertBinaryTree(tree,nodeF,nodeG,NULL);
    insertBinaryTree(tree,nodeG,nodeH,nodeK);
    return tree;
}
void test01(){
    BinaryTree_t* tree=initTree();
    printf("树的节点数为：%d\n",tree->count);
    preOrderBTreeRecursion(tree);
    inOrderBTreeRecursion(tree);
    postOrderBTreeRecursion(tree);
    levelOrderBTree(tree);
    postOrderBTreeNoRecursion(tree);
    releaseBinaryTree(tree);
}

int main(){
    test01();
}