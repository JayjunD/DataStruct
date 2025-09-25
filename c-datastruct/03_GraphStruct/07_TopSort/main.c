#include <stdio.h>
#include "TopSort.h"


void setupGraph(AGraph* graph){
    char* name[]={"A","B","C","D","E","F","G"};
    initAGraph(graph,name,sizeof(name)/sizeof(name[0]),1);
    addAGraphEdge(graph,0,1,1);
    addAGraphEdge(graph,0,2,1);
    addAGraphEdge(graph,0,3,1);
    addAGraphEdge(graph,1,4,1);
    addAGraphEdge(graph,1,2,1);
    addAGraphEdge(graph,2,4,1);
    addAGraphEdge(graph,2,5,1);
    addAGraphEdge(graph,3,5,1);
    addAGraphEdge(graph,4,6,1);
    addAGraphEdge(graph,5,4,1);
    addAGraphEdge(graph,5,6,1);
}
int main(){
    int n=7;
    AGraph *graph= createAGraph(n);
    setupGraph(graph);
    int isCircle=topSort(graph);
    printf("%d",isCircle);
}