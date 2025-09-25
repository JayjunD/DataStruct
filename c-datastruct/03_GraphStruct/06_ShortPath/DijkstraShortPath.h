#ifndef C_DATASTRUCT_DIJKSTRA_SHORT_PATH_H
#define C_DATASTRUCT_DIJKSTRA_SHORT_PATH_H
#include "matrixGraph.h"

void Dijkstra(MGraph *graph,int start,int *dist,int *path);

void showPath(MGraph *graph,const int *path,int num,int start);
#endif //C_DATASTRUCT_DIJKSTRA_SHORT_PATH_H
