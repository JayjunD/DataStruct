#include "quickSort.h"

static int singlePointer(SortTable *table,int start,int endIndex){
    int mark=start;
    for(int i=start+1;i<=endIndex;++i){
        if(table->data[i].key<table->data[start].key){
            swapElement(&table->data[i],&table->data[++mark]);
        }
    }
    swapElement(&table->data[start],&table->data[mark]);
    return mark;
}

static void quickSortV2(SortTable *table,int startIndex,int endIndex){
    if(startIndex>=endIndex){
        return;
    }
    int pilot=singlePointer(table,startIndex,endIndex);
    quickSortV2(table,startIndex,pilot-1);
    quickSortV2(table,pilot+1,endIndex);
}
static int doublePointer(SortTable *table,int start,int endIndex){
    int pilot=start;
    int left=start;
    int right=endIndex;
    Element temp;
    while(left!=right){
        while(left<right&&table->data[pilot].key<=table->data[right].key) { right--;}
        while(left<right&&table->data[pilot].key>=table->data[left].key) { left++;}
        if(left<right){
            temp=table->data[right];
            table->data[right]=table->data[left];
            table->data[left]=temp;
        }
    }
    temp=table->data[pilot];
    table->data[pilot]=table->data[left];
    table->data[left]=temp;
    return left;
}
static void quickSortV1(SortTable *table,int startIndex,int endIndex){
    if(startIndex>=endIndex){
        return;
    }
    int pilot=doublePointer(table,startIndex,endIndex);
    quickSortV1(table,startIndex,pilot-1);
    quickSortV1(table,pilot+1,endIndex);
}
void quickSort(SortTable *table) {
    quickSortV2(table,0,table->length-1);
}
