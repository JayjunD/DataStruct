#ifndef C_DATASTRUCT_HEAP_H
#define C_DATASTRUCT_HEAP_H
#include "../sortHelper.h"

typedef struct{
    keyType* data;
    int len;
    int capacity;
}Heap;

Heap *createHeap(int n);
void releaseHeap(Heap *heap);

void insertMinHeap(Heap *heap,keyType e);

keyType extractMinHeap(Heap *heap);
#endif //C_DATASTRUCT_HEAP_H
