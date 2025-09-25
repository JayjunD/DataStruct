#ifndef C_DATASTRUCT_KRUSKAL_H
#define C_DATASTRUCT_KRUSKAL_H

#include "matrixGraph.h"
#include "common.h"

void initEdgeSet(MGraph *graph,EdgeSet *edges);

void sortEdgeSet(EdgeSet *edges,int num);

int Kruskal(EdgeSet *edges,int numEdge,int numNode,EdgeSet *result);
#endif //C_DATASTRUCT_KRUSKAL_H
