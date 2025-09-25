#include "RBTree.h"

void test01(){
    int data[]={55,40,65,60,75,57,63,56};
    RBTree *tree=createRBTree();
    int n=sizeof(data)/sizeof(data[0]);
    for(int i=0;i<n;++i){
        insertRBTree(tree,data[i]);
    }
    showRBTree(tree);
}
int main(){
    test01();
}