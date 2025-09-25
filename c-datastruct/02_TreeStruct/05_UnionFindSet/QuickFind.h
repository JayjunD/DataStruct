#ifndef C_DATASTRUCT_QUICKFIND_H
#define C_DATASTRUCT_QUICKFIND_H
#include "common.h"

typedef struct{
    Element_t *data;
    int *groupID;
    int n;
}QuickFindSet_t;

QuickFindSet_t *createQuickFindSet(int n);
void releaseQuickFindSet(QuickFindSet_t* setQF);
void initQuickFindSet(const QuickFindSet_t* setQF,const Element_t* data,int n);

int isSamSetQF(const QuickFindSet_t* setQF,Element_t a,Element_t b);
void unionSetQF(const QuickFindSet_t* setQF,Element_t a,Element_t b);
#endif //C_DATASTRUCT_QUICKFIND_H
