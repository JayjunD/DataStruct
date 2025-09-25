#ifndef C_DATASTRUCT_QUICK_UNION_H
#define C_DATASTRUCT_QUICK_UNION_H

#include "common.h"

typedef struct{
    int n;
    Element_t *data;
    int *parent;
    int *size;
}QuickUnionSet_t;

typedef struct setNode{
    int index;
    struct setNode* next;
}setNode_t;
QuickUnionSet_t *createQuickUnionSet(int n);
void releaseQuickUnionSet(QuickUnionSet_t* setQU);
void initQuickUnionSet(QuickUnionSet_t* setQU,const Element_t* data,int n);

int isSamSetQU(QuickUnionSet_t* setQU,Element_t a,Element_t b);
void unionSetQU(QuickUnionSet_t* setQU,Element_t a,Element_t b);
#endif //C_DATASTRUCT_QUICK_UNION_H
