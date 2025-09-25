#include "adjacencyList.h"
#include<stdio.h>


void setupGraph(AGraph* graph){
    char* name[]={"A","B","C","D","E"};
    initAGraph(graph,name,sizeof(name)/sizeof(name[0]),1);
    addAGraphEdge(graph,0,4,1);
    addAGraphEdge(graph,0,3,1);
    addAGraphEdge(graph,0,1,1);
    addAGraphEdge(graph,1,4,1);
    addAGraphEdge(graph,1,2,1);
    addAGraphEdge(graph,2,0,1);
    addAGraphEdge(graph,3,2,1);
}

int main(){
    int n=5;
    AGraph *graph= createAGraph(n);
    setupGraph(graph);
    printf("ArcEdge=%d\n",graph->edgeNum);

    DFS_AGraph(graph,0);
    printf("\n");
    resetVisitedArcNode(graph);
    BFS_AGraph(graph,0);
}