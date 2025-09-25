#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "Heap.h"

Heap *createHeap(int n) {
    Heap *heap=malloc(sizeof(Heap));
    if(heap==NULL){
        return NULL;
    }
    heap->data=malloc(sizeof(keyType)*(n+1));
    if(heap->data==NULL){
        free(heap);
        return NULL;
    }
    memset(heap->data,0,sizeof(keyType)*(n+1));
    heap->len=0;
    heap->capacity=n+1;
    return heap;
}

void releaseHeap(Heap *heap) {
    if(heap){
        if(heap->data){
            free(heap->data);
        }
        free(heap);
    }
}
static void shiftUp(Heap *heap,int i){
    while(i>1){
        keyType temp;
        if(heap->data[i]<heap->data[i/2]){
            temp=heap->data[i];
            heap->data[i]=heap->data[i/2];
            heap->data[i/2]=temp;
        }
        i/=2;
    }
}
void insertMinHeap(Heap *heap, keyType e) {
    if(heap->len+1>heap->capacity){
        return;
    }
    heap->data[++heap->len]=e;
    shiftUp(heap,heap->len);
}

static void shiftDown(Heap *heap,int i){
    while(i*2<=heap->len){
        keyType temp;
        int index=i*2;
        if(index+1<=heap->len&&heap->data[index+1]<heap->data[index]){
            index++;
        }
        if(heap->data[index]>heap->data[i]){
            break;
        }
        temp=heap->data[index];
        heap->data[index]=heap->data[i];
        heap->data[i]=temp;
        i=index;
    }
}
keyType extractMinHeap(Heap *heap) {
    if(heap->len<=0) {
        fprintf(stderr,"heap is empty");
        return -1;
    }
    keyType min=heap->data[1];
    heap->data[1]=heap->data[heap->len--];
    shiftDown(heap,1);
    return min;
}

