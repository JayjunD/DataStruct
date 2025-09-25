#include<stdio.h>
#include<stdlib.h>
#include "binarySearchTree.h"
#include <time.h>
static void linearFindTest(const Element_t *data,Element_t n,int cnt,Element_t value){
    for(int i=0;i<cnt;++i){
        for(int j=0;j<n;j++){
            if(data[i]==value){
                printf("!!find");
            }
        }
    }
}

static void BinarySearchTreeFindTest(BinarySearchTree_t* tree,int cnt,Element_t value){
    TreeNode_t* node=NULL;
    for(int i=0;i<cnt;++i){
        node=searchBinarySTree(tree,value);
        if(node){
            printf("Find");
        }
    }
}
void test01(){
    BinarySearchTree_t* tree= createBinarySearchTree("my_stu");
    int data[10]={23,44,57,89,100,102,110,111,116,120};
    for(int i=0;i<10;++i){
        insertBinarySTree(tree,data[i]);
    }
    printf("count=%d\n",tree->count);
    inOrderBinarySTree(tree);
    printf("\nHeight=%d", HeightBinarySTree(tree));
}
void test02() {
    Element_t n = 100000;
    int cnt=10000;
    Element_t m = n + 5000;

    Element_t* data=malloc(sizeof(Element_t)*n);
    srand(time(NULL));
    for(int i=0;i<n;i++){
        data[i]=rand()%m+1;
    }
    clock_t start=clock();
    linearFindTest(data,n,cnt,m+5);
    clock_t end=clock();
    printf("linearFindTest time=%lf sec\n",(double)(end-start)/CLOCKS_PER_SEC);
    BinarySearchTree_t *tree= createBinarySearchTree("stu02");
    for(int i=0;i<n;++i){
        insertBinarySTree(tree,data[i]);
    }
    printf("\nHeight=%d\n", HeightBinarySTree(tree));
    start=clock();
    BinarySearchTreeFindTest(tree,cnt,m+5);
    end=clock();
    printf("BSTFindTest time=%lf sec\n",(double)(end-start)/CLOCKS_PER_SEC);
    free(data);
}
void test03(){
    BinarySearchTree_t* tree= createBinarySearchTree("my_stu");
    int data[]={55,33,100,22,45,80,130,8,120,121,122};
    for(int i=0;i<sizeof(data)/sizeof(data[0]);++i){
        insertBinarySTree(tree,data[i]);
    }
    printf("count=%d\n",tree->count);
    inOrderBinarySTree(tree);
    deleteBinarySTree(tree,55);
    printf("\nroot=%d , count=%d\n",tree->root->data,tree->count);
    inOrderBinarySTree(tree);
    printf("\nHeight=%d", HeightBinarySTree(tree));
}

int main(){
    test03();
    return 0;
}