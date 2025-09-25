#include "huffmanTree.h"
#include <stdio.h>


void test01(){
    int w[]={5,29,7,8,14,23,3,11};
    char show[]={'A','B','C','D','E','F','G','H'};

    int n=sizeof(w)/sizeof(w[0]);
    HuffmanTree tree= createHuffmanTree(w,n);
    for(int i=0;i<2*n;i++){
        printf("%d---%d---%d---%d---%d\n",i,tree[i].weight,tree[i].parent,tree[i].lChild,tree[i].rChild);
    }
    HuffmanCode *codes= createHuffmanCode(tree,n);
    int WPL=0;
    int count=0;
    for(int i=0;i<n;++i){
        printf("%c:%s\n",show[i],codes[i]);
        for(int j=0;;++j){
            if(codes[i][j]=='\0') break;
            count++;
        }
        WPL+=w[i]*count;
        count=0;
    }
    printf("WPL=%d\n",WPL);
}
int main(){
    test01();
}