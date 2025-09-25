#include "keyPath.h"

void setupGraph(AGraph* graph){
    char* name[]={"v0","v1","v2","v3","v4","v5","v6","v7","v8"};
    initAGraph(graph,name,sizeof(name)/sizeof(name[0]),1);
    addAGraphEdge(graph,0,1,6);
    addAGraphEdge(graph,0,2,4);
    addAGraphEdge(graph,0,3,5);
    addAGraphEdge(graph,1,4,1);
    addAGraphEdge(graph,2,4,1);
    addAGraphEdge(graph,3,5,2);
    addAGraphEdge(graph,4,6,9);
    addAGraphEdge(graph,4,7,7);
    addAGraphEdge(graph,5,7,4);
    addAGraphEdge(graph,6,8,2);
    addAGraphEdge(graph,7,8,4);
}

void test01(){
    int n=9;
    AGraph* graph= createAGraph(n);

    setupGraph(graph);
    keyPath(graph);
}
int main(){
    test01();
}