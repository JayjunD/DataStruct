#include "QuickUnion.h"
#include<stdlib.h>
#include<stdio.h>
QuickUnionSet_t *createQuickUnionSet(int n) {
    QuickUnionSet_t * setQU=malloc(sizeof(QuickUnionSet_t));
    if(setQU==NULL) {
        fprintf(stderr,"setQu malloc failed");
        return NULL;
    }
    setQU->data=malloc(sizeof(Element_t)*n);
    setQU->parent=malloc(sizeof(int)*n);
    setQU->size=malloc(sizeof(int)*n);
    setQU->n=n;
    return setQU;
}

void releaseQuickUnionSet(QuickUnionSet_t *setQU) {
    if(setQU){
        if(setQU->data){
            free(setQU->data);
        }
        if(setQU->parent){
            free(setQU->parent);
        }
        if(setQU->size){
            free(setQU->size);
        }
        free(setQU);
    }
}

void initQuickUnionSet(QuickUnionSet_t *setQU,const Element_t *data, int n) {
    for(int i=0;i<n;++i){
        setQU->data[i]=data[i];
        setQU->parent[i]=i;
        setQU->size[i]=1;
    }
}

static int findIndex(QuickUnionSet_t* setQU,Element_t e){
    for(int i=0;i<setQU->n;++i){
        if(setQU->data[i]==e){
            return i;
        }
    }
    return -1;
}
#ifndef PATH_COMPRESS
static int findRootIndex(QuickUnionSet_t* setQU,Element_t e){
    int curIndex=findIndex(setQU,e);
    if(curIndex==-1){
        return -1;
    }
    while(setQU->parent[curIndex]!=curIndex){
        curIndex=setQU->parent[curIndex];
    }
    return curIndex;
}
#else
static setNode_t* push(setNode_t* stack,int index){
    setNode_t* node= malloc(sizeof(setNode_t));
    node->index=index;
    node->next=stack;
    return node;
}
static setNode_t* pop(setNode_t* stack,int *index){
    setNode_t *tmp=stack;
    *index=tmp->index;
    stack=stack->next;
    free(tmp);
    return stack;
}
static int findRootIndex(QuickUnionSet_t* setQU,Element_t e){
    int curIndex= findIndex(setQU,e);
    if(curIndex==-1){
        return -1;
    }
    setNode_t* path=NULL;
    while(curIndex!=setQU->parent[curIndex]){
        path=push(path,curIndex);
        curIndex=setQU->parent[curIndex];
    }
    while(path){
        int pos;
        path=pop(path,&pos);
        setQU->parent[pos]=curIndex;
    }
    return curIndex;
}
#endif
int isSamSetQU(QuickUnionSet_t *setQU, Element_t a, Element_t b) {
    int aRootIndex= findRootIndex(setQU,a);
    int bRootIndex= findRootIndex(setQU,b);
    if(aRootIndex==-1||bRootIndex==-1){
        return 0;
    }
    return aRootIndex==bRootIndex;
}

void unionSetQU(QuickUnionSet_t *setQU, Element_t a, Element_t b) {
    int aRootIndex= findRootIndex(setQU,a);
    int bRootIndex= findRootIndex(setQU,b);
    if(aRootIndex==-1||bRootIndex==-1){
        return;
    }
    if(aRootIndex!=bRootIndex){
        if(setQU->size[aRootIndex]>setQU->size[bRootIndex]){
            setQU->parent[bRootIndex]=aRootIndex;
            setQU->size[aRootIndex]+=setQU->size[bRootIndex];
        }else{
            setQU->parent[aRootIndex]=bRootIndex;
            setQU->size[bRootIndex]+=setQU->size[aRootIndex];
        }
    }
}

