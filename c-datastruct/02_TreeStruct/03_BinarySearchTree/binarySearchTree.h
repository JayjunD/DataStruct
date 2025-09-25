#ifndef C_DATASTRUCT_BINARY_SEARCH_TREE_H
#define C_DATASTRUCT_BINARY_SEARCH_TREE_H
typedef int Element_t;

typedef struct TreeNode{
    Element_t data;
    struct TreeNode *left;
    struct TreeNode *right;
}TreeNode_t;

typedef struct {
    int count;
    TreeNode_t* root;
    const char* name;
}BinarySearchTree_t;

BinarySearchTree_t* createBinarySearchTree(const char* name);

void insertBinarySTree(BinarySearchTree_t* tree,Element_t e);
void deleteBinarySTree(BinarySearchTree_t* tree,Element_t e);

void inOrderBinarySTree(const BinarySearchTree_t* tree);

void releaseBinarySTree(BinarySearchTree_t* tree);

int HeightBinarySTree(const BinarySearchTree_t* tree);

TreeNode_t* searchBinarySTree(BinarySearchTree_t* tree,Element_t e);
#endif //C_DATASTRUCT_BINARY_SEARCH_TREE_H
