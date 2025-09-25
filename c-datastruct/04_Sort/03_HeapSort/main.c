#include <stdio.h>
#include "Heap.h"
#include "HeapSort.h"

void test01(){
    int data[]={9,3,7,6,5,1,10,2};
    int n=sizeof(data)/sizeof(data[0]);
    Heap *heap= createHeap(n);
    for(int i=0;i<n;++i){
        insertMinHeap(heap,data[i]);
    }
    for(int i=0;i<n;++i){
        printf("\t%d", extractMinHeap(heap));
    }
}
void test02(){
    int n=10000;
    SortTable *table1= generateRandomArray(n,0,n+5000);
    testSort("HeapSort",heapSort,table1);
    releaseSortTable(table1);
}
int main(){
    test02();
}