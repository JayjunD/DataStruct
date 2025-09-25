#ifndef C_DATASTRUCT_THREADED_BTREE_H
#define C_DATASTRUCT_THREADED_BTREE_H
typedef int Element_t;

typedef struct TreeNode{
    Element_t data;
    struct TreeNode* left;
    struct TreeNode* right;
    int lTag;
    int rTag;
}TreeNode_t;

typedef struct ThreadBTree{
    TreeNode_t* root;
    int count;
}ThreadBTree_t;

TreeNode_t* createBTreeNode(Element_t e);
ThreadBTree_t* createThreadBTree(TreeNode_t* root);
void releaseThreadBTree(ThreadBTree_t* tree);
void insertThreadBTree(ThreadBTree_t* tree,TreeNode_t* parent,
                       TreeNode_t* left,TreeNode_t* right);

void ThreadedBTree(ThreadBTree_t* tree);

void inOrderThreadedBTree(ThreadBTree_t* tree);

#endif //C_DATASTRUCT_THREADED_BTREE_H
