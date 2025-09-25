#include "bubbleSort.h"

void bubbleSortV1(SortTable *table) {
    int n=table->length;
    for(int i=0;i<n;++i){
        for(int j=0;j<n-1-i;++j){
            Element temp;
            if(table->data[j].key>table->data[j+1].key){
                temp=table->data[j+1];
                table->data[j+1]=table->data[j];
                table->data[j]=temp;
            }
        }
    }
}

void bubbleSortV2(SortTable *table) {
    int n=table->length;
    for(int i=0;i<n;++i){
        int isSort=0;
        for(int j=0;j<n-1-i;++j){
            Element temp;
            if(table->data[j].key>table->data[j+1].key){
                isSort=1;
                temp=table->data[j+1];
                table->data[j+1]=table->data[j];
                table->data[j]=temp;
            }
        }
        if(isSort==0) break;
    }
}

void bubbleSortV3(SortTable *table) {
    int n=table->length;
    int index;
    while(n>0){
        index=0;
        for(int i=0;i<n-1;++i){
            Element temp;
            if(table->data[i].key>table->data[i+1].key){
                temp=table->data[i];
                table->data[i]=table->data[i+1];
                table->data[i+1]=temp;
                index=i+1;
            }
        }
        n=index;
    }
}

