#include "DijkstraShortPath.h"
#include<stdlib.h>
#include<stdio.h>

void setupMGraph(MGraph *graph,int edgeValue){
    char *name[]={"A","B","C","D","E","F","G"};
    initMGraph(graph,name,sizeof(name)/sizeof(name[0]),1,edgeValue);
    addMGraphEdge(graph,0,1,4);
    addMGraphEdge(graph,0,2,6);
    addMGraphEdge(graph,0,3,6);
    addMGraphEdge(graph,1,2,1);
    addMGraphEdge(graph,1,4,7);
    addMGraphEdge(graph,2,4,6);
    addMGraphEdge(graph,2,5,4);
    addMGraphEdge(graph,3,2,2);
    addMGraphEdge(graph,3,5,5);
    addMGraphEdge(graph,4,6,6);
    addMGraphEdge(graph,5,4,1);
    addMGraphEdge(graph,5,6,8);
}
void test01(){
    MGraph graph;
    setupMGraph(&graph,INF);
    int *dist=malloc(sizeof(int)*graph.nodeNum);
    int *path=malloc(sizeof(int)*graph.nodeNum);
    Dijkstra(&graph,0,dist,path);
    showPath(&graph,path,graph.nodeNum,6);
    free(dist);
    free(path);
}
int main(){
    test01();
}