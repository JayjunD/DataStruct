#include<stdio.h>
#include<stdlib.h>
#include "QuickFind.h"
#include "QuickUnion.h"
void test01(){
    int n=9;
    QuickFindSet_t *setQF= createQuickFindSet(n);
    Element_t data[9];
    for(int i=0;i<n;++i){
        data[i]=i;
    }
    initQuickFindSet(setQF,data,n);
    unionSetQF(setQF,3,4);
    unionSetQF(setQF,8,0);
    unionSetQF(setQF,2,3);
    unionSetQF(setQF,5,6);

    if(isSamSetQF(setQF,0,2)){
        printf("Yes\n");
    }else{
        printf("NO\n");
    }

    if(isSamSetQF(setQF,2,4)){
        printf("Yes\n");
    }else{
        printf("NO\n");
    }
    unionSetQF(setQF,5,1);
    unionSetQF(setQF,7,3);
    unionSetQF(setQF,1,6);
    unionSetQF(setQF,4,8);
    
    if(isSamSetQF(setQF,0,2)){
        printf("Yes\n");
    }else{
        printf("NO\n");
    }

    if(isSamSetQF(setQF,2,4)){
        printf("Yes\n");
    }else{
        printf("NO\n");
    }
}

void test02(){
    int n=9;
    QuickUnionSet_t *setQU= createQuickUnionSet(n);
    Element_t data[9];
    for(int i=0;i<n;++i){
        data[i]=i;
    }
    initQuickUnionSet(setQU,data,n);
    unionSetQU(setQU,3,4);
    unionSetQU(setQU,8,0);
    unionSetQU(setQU,2,3);
    unionSetQU(setQU,5,6);

    if(isSamSetQU(setQU,0,2)){
        printf("Yes\n");
    }else{
        printf("NO\n");
    }

    if(isSamSetQU(setQU,2,4)){
        printf("Yes\n");
    }else{
        printf("NO\n");
    }
    unionSetQU(setQU,5,1);
    unionSetQU(setQU,7,3);
    unionSetQU(setQU,1,6);
    unionSetQU(setQU,4,8);

    if(isSamSetQU(setQU,0,2)){
        printf("Yes\n");
    }else{
        printf("NO\n");
    }

    if(isSamSetQU(setQU,2,4)){
        printf("Yes\n");
    }else{
        printf("NO\n");
    }
}
int main(){
    test02();
    return 0;
}