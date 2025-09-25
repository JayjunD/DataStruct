#ifndef BINARYTREE_H
#define BINARYTREE_H
typedef int Element_t;
typedef struct TreeNode{
    Element_t  data;
    struct TreeNode* left;
    struct TreeNode* right;
}TreeNode_t;

typedef struct{
    TreeNode_t* root;
    int count;
}BinaryTree_t;

BinaryTree_t* createBinaryTree(TreeNode_t* root);
TreeNode_t* createTreeNode(Element_t e);
void releaseBinaryTree(BinaryTree_t* tree);
void insertBinaryTree(BinaryTree_t* tree,TreeNode_t* parent,TreeNode_t* left,TreeNode_t* right);

static void visitTreeNode(TreeNode_t* node);
static void preOrderTreeNode(TreeNode_t* node);
static void inOrderTreeNode(TreeNode_t* node);
static void postOrderTreeNode(TreeNode_t* node);

void preOrderBTreeRecursion(const BinaryTree_t* tree);
void inOrderBTreeRecursion(const BinaryTree_t* tree);
void postOrderBTreeRecursion(const BinaryTree_t* tree);

void levelOrderBTree(const BinaryTree_t* tree);

void preOrderBTreeNoRecursion(BinaryTree_t* tree);
void inOrderBTreeNoRecursion(BinaryTree_t* tree);
void postOrderBTreeNoRecursion(BinaryTree_t* tree);
#endif //BINARYTREE_H
