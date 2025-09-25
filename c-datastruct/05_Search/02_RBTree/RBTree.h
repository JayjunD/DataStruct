#ifndef C_DATASTRUCT_RBTREE_H
#define C_DATASTRUCT_RBTREE_H
typedef int keyType;
enum color{Red,Black};
typedef struct rb_node{
    keyType key;
    char color;
    struct rb_node *parent;
    struct rb_node *left;
    struct rb_node *right;
}RBNode;

typedef struct {
    int count;
    RBNode *root;
}RBTree;

RBTree *createRBTree();
void releaseRBTree(RBTree *tree);

void insertRBTree(RBTree *tree,keyType key);
void showRBTree(RBTree *tree);
#endif //C_DATASTRUCT_RBTREE_H
