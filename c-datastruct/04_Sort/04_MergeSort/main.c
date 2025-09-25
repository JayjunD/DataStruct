#include "MergeSort.h"
#include<stdio.h>
int main(){
    int n=10000;
    SortTable *table1= generateRandomArray(n,0,n+5000);
    testSort("MergeSort",mergeSort,table1);
    releaseSortTable(table1);
}