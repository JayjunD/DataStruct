#include<stdio.h>
#include<stdlib.h>
#include "matrixGraph.h"

void testMGraphInit(MGraph* g1){
    char*name[]={"V1","V2","V3","V4","V5","V6","V7","V8"};
    initMGraph(g1,name,sizeof(name)/sizeof(name[0]),0,0);
    addMGraphEdge(g1,0,1,1);
    addMGraphEdge(g1,0,2,1);
    addMGraphEdge(g1,1,3,1);
    addMGraphEdge(g1,1,4,1);
    addMGraphEdge(g1,2,5,1);
    addMGraphEdge(g1,2,6,1);
    addMGraphEdge(g1,3,7,1);
    addMGraphEdge(g1,4,7,1);
    addMGraphEdge(g1,5,6,1);
}
int main(){
    MGraph g1;
    testMGraphInit(&g1);
    printf("edges=%d\n",g1.edgeNum);

    DFSMGraph(&g1,0);
    initVisitedMGraphVex();
    printf("\n");
    BFSMGraph(&g1,0);
}
