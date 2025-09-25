#include<stdio.h>
#include<stdlib.h>
#include "RBTree.h"

RBTree *createRBTree() {
    RBTree *tree=malloc(sizeof(RBTree));
    if(tree==NULL){
        fprintf(stderr,"tree malloc failed");
        return NULL;
    }
    tree->count=0;
    tree->root=NULL;
    return tree;
}
static void releaseRBNode(RBTree *tree,RBNode* node){
    if(node){
        releaseRBNode(tree,node->left);
        releaseRBNode(tree,node->right);
        free(node);
        tree->count--;
    }
}
void releaseRBTree(RBTree *tree) {
    releaseRBNode(tree,tree->root);
}

static RBNode* createRBNode(keyType key){
    RBNode *node=malloc(sizeof(RBNode));
    node->key=key;
    node->color=Red;
    node->left=node->right=node->parent=NULL;
    return node;
}
//右旋
/*
        |                    |
        x                    y
       /  \                 /  \
      y   rx   ---->       ly   x
     /  \                      /  \
    ly   ry                   ry  rx
 */
static void rightRotate(RBTree* tree,RBNode *x){
    RBNode *y=x->left;
    if(x->parent){
        if(x->parent->left==x){
            x->parent->left=y;
        }else{
            x->parent->right=y;
        }
    }else{
        tree->root=y;
    }
    y->parent=x->parent;
    x->left=y->right;
    if(y->right){
        y->right->parent=x;
    }
    y->right=x;
    x->parent=y;
}

//左旋
/*
        |                    |
        x                    y
       /  \                 /  \
      rx   y   ---->       x    ry
          /  \            /  \
         ly   ry         rx  ly
 */
static void leftRotate(RBTree *tree,RBNode *x){
    RBNode *y=x->right;
    if(x->parent){
        if(x->parent->left==x){
            x->parent->left=y;
        }else{
            x->parent->right=y;
        }
    }else{
        tree->root=y;
    }
    y->parent=x->parent;
    x->right=y->left;
    if(y->left){
        y->left->parent=x;
    }
    y->left=x;
    x->parent=y;
}


static void RBTreeFixUp(RBTree *tree,RBNode *node){
    RBNode *cur=node;
    RBNode *parent=cur->parent;
    RBNode *temp;
    RBNode *grandParent;
    RBNode *uncle;
    while(parent&&parent->color==Red){
        grandParent=parent->parent;
        if(grandParent){
            if(grandParent->left==parent){
                uncle=grandParent->right;
            }else{
                uncle=grandParent->left;
            }
            if(uncle&&uncle->color==Red){
                grandParent->color=Red;
                parent->color=Black;
                uncle->color=Black;
                cur=grandParent;
                parent=grandParent->parent;
                continue;
            }
            if(grandParent->left==parent){
                if(parent->right==cur){
                    leftRotate(tree,parent);
                    temp=parent;
                    parent=cur;
                    cur=temp;
                }
                rightRotate(tree,grandParent);
                parent->color=Black;
                grandParent->color=Red;
            }else{
                if(parent->left==cur){
                    rightRotate(tree,parent);
                    temp=parent;
                    parent=cur;
                    cur=temp;
                }
                leftRotate(tree,grandParent);
                parent->color=Black;
                grandParent->color=Red;
            }
        }
    }
    tree->root->color=Black;
}

void insertRBTree(RBTree *tree, keyType key) {
    RBNode *cur=tree->root;
    RBNode *pre=NULL;
    while(cur){
        pre=cur;
        if(cur->key<key){
            cur=cur->right;
        }else if(cur->key>key){
            cur=cur->left;
        }else{
            return;
        }
    }
    RBNode *node= createRBNode(key);
    if(pre){
        if(pre->key<key){
            pre->right=node;
        }else if(pre->key>key){
            pre->left=node;
        }
        node->parent=pre;
    }else{
        tree->root=node;
    }
    RBTreeFixUp(tree,node);
    tree->count++;
}

static void printRBNode(RBNode *node,int key,int dir){
    if(node){
        if(dir==0){
            printf("%2d[%s] is root\n",node->key,node->color==Red?"R":"B");
        }
        else{
            printf("%2d[%s] is %2d[%s]\n",node->key,node->color==Red?"R":"B",key,(dir==1)?"leftChild":"rightChile");
        }
        printRBNode(node->left,node->key,1);
        printRBNode(node->right,node->key,-1);
    }
}
void showRBTree(RBTree *tree) {
    printRBNode(tree->root,tree->root->key,0);
}
