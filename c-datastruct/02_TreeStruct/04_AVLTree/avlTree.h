#ifndef C_DATASTRUCT_AVLTREE_H
#define C_DATASTRUCT_AVLTREE_H

typedef int Element_t;

typedef struct avlNode{
    Element_t  data;
    struct avlNode* left;
    struct avlNode* right;
    int height;
}AVLNode_t;

typedef struct {
    AVLNode_t* root;
    int count;
}AVLTree_t;

AVLTree_t *createAVLTree();

void releaseAVLTree(AVLTree_t* tree);

void inOrderAVLTree(AVLTree_t* tree);
void insertAVLTree(AVLTree_t* tree,Element_t e);
void deleteAVLTree(AVLTree_t* tree,Element_t e);
#endif //C_DATASTRUCT_AVLTREE_H
