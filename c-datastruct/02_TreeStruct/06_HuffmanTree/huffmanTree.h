#ifndef C_DATASTRUCT_HUFFMAN_TREE_H
#define C_DATASTRUCT_HUFFMAN_TREE_H

typedef struct {
    int weight;
    int parent;
    int lChild;
    int rChild;
}HuffmanNode,*HuffmanTree;

HuffmanTree createHuffmanTree(const int* w,int n);

typedef char *HuffmanCode;
HuffmanCode *createHuffmanCode(HuffmanTree tree,int n);
void releaseHuffmanCode(HuffmanCode *codes,int n);
#endif //C_DATASTRUCT_HUFFMAN_TREE_H
