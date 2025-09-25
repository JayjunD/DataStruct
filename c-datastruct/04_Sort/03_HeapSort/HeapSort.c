#include "HeapSort.h"
#include "Heap.h"
void heapSort(SortTable *table) {
    Heap *heap= createHeap(table->length);
    for(int i=0;i<table->length;++i){
        insertMinHeap(heap,table->data[i].key);
    }
    for(int i=0;i<table->length;++i){
        table->data[i].key=extractMinHeap(heap);
    }
    releaseHeap(heap);
}
