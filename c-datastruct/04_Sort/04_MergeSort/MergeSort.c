#include<stdlib.h>
#include "MergeSort.h"

static void merge(SortTable *table,int left,int mid,int right){
    int n1=mid-left+1;
    int n2=right-mid;
    Element *t1=malloc(sizeof(Element)*n1);
    Element *t2=malloc(sizeof(Element)*n2);
    for(int i=0;i<n1;++i){
        t1[i]=table->data[left+i];
    }
    for(int i=0;i<n2;++i){
        t2[i]=table->data[mid+1+i];
    }
    int i=0;
    int j=0;
    int k=left;
    while(i<n1&&j<n2){
        if(t1[i].key<=t2[j].key){
            table->data[k]=t1[i++];
        }else{
            table->data[k]=t2[j++];
        }
        k++;
    }
    while(i<n1){
        table->data[k++]=t1[i++];
    }
    while(j<n2){
        table->data[k++]=t2[j++];
    }
    free(t1);
    free(t2);

}
static void merge_loop(SortTable *table,int left,int right){
    if(left>=right){
        return;
    }
    int mid=(right+left)/2;
    merge_loop(table,left,mid);
    merge_loop(table,mid+1,right);

    merge(table,left,mid,right);
}

void mergeSort(SortTable *table) {
    merge_loop(table,0,table->length-1);
}
