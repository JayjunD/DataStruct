#include "crossLinkGraph.h"
#include<stdio.h>
#include<stdlib.h>

void setupCrossGraph(CrossGraph *graph){
    char *name[]={"V0","V1","V2","V3"};
    initCrossGraph(graph,name,sizeof(name)/sizeof(name[0]));
    addCrossArc(graph,0,3,1);
    addCrossArc(graph,1,0,1);
    addCrossArc(graph,1,2,1);
    addCrossArc(graph,2,0,1);
    addCrossArc(graph,2,1,1);
}
int main(){
    int n=4;
    CrossGraph *graph= createCrossGraph(n);
    setupCrossGraph(graph);
    printf("numEdge=%d\n",graph->numEdge);
    printf("firstIn=%d\n", inDegreeCrossGraph(graph,3));
    printf("firstOut=%d\n", outDegreeCrossGraph(graph,3));
    releaseCrossGraph(graph);
}