#include "QuickFind.h"
#include<stdio.h>
#include<stdlib.h>

QuickFindSet_t *createQuickFindSet(int n) {
    QuickFindSet_t *setQF=malloc(sizeof(QuickFindSet_t));
    if(setQF==NULL){
        fprintf(stderr,"setQF malloc failed");
        return NULL;
    }
    setQF->data=malloc(sizeof(Element_t)*n);
    setQF->groupID=malloc(sizeof(int)*n);
    setQF->n=n;
    return setQF;
}

void releaseQuickFindSet(QuickFindSet_t *setQF) {
    if(setQF){
        if(setQF->data){
            free(setQF->data);
        }
        if(setQF->groupID){
            free(setQF->groupID);
        }
        free(setQF);
    }
}

void initQuickFindSet(const QuickFindSet_t *setQF, const Element_t *data, int n) {
    for(int i=0;i<n;++i){
        setQF->data[i]=data[i];
        setQF->groupID[i]=i;
    }
}

static int findIndex(const QuickFindSet_t* setQF,Element_t e){
    for(int i=0;i<setQF->n;++i){
        if(setQF->data[i]==e){
            return i;
        }
    }
    return -1;
}
int isSamSetQF(const QuickFindSet_t *setQF, Element_t a, Element_t b) {
    int aIndex= findIndex(setQF,a);
    int bIndex= findIndex(setQF,b);
    if(aIndex==-1||bIndex==-1){
        return 0;
    }
    return setQF->groupID[aIndex]==setQF->groupID[bIndex];
}

void unionSetQF(const QuickFindSet_t *setQF, Element_t a, Element_t b) {
    int aIndex= findIndex(setQF,a);
    int bIndex= findIndex(setQF,b);
    if(aIndex==-1||bIndex==-1){
        return;
    }
    int gID=setQF->groupID[bIndex];
    //将b合并到a
    for(int i=0;i<setQF->n;++i){
        if(setQF->groupID[i]==gID){
            setQF->groupID[i]=setQF->groupID[aIndex];
        }
    }
}
