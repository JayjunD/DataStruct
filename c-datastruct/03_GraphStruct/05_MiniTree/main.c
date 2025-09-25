#include<stdio.h>
#include<stdlib.h>
#include "Kruskal.h"
#include "Prim.h"

void setupMGraph(MGraph *graph,int edgeValue){
    char *name[]={"A","B","C","D","E","F","G"};
    initMGraph(graph,name,sizeof(name)/sizeof(name[0]),0,edgeValue);
    addMGraphEdge(graph,0,1,12);
    addMGraphEdge(graph,0,5,16);
    addMGraphEdge(graph,0,6,14);
    addMGraphEdge(graph,1,5,7);
    addMGraphEdge(graph,1,2,10);
    addMGraphEdge(graph,2,3,3);
    addMGraphEdge(graph,2,4,5);
    addMGraphEdge(graph,2,5,6);
    addMGraphEdge(graph,3,4,4);
    addMGraphEdge(graph,4,5,2);
    addMGraphEdge(graph,4,6,8);
    addMGraphEdge(graph,5,6,9);
}

void test01(){
    MGraph graph;
    setupMGraph(&graph,0);
    EdgeSet *edges=malloc(sizeof(EdgeSet)*graph.edgeNum);
    EdgeSet *result=malloc(sizeof(EdgeSet)*(graph.nodeNum-1));
    initEdgeSet(&graph,edges);
    sortEdgeSet(edges,graph.edgeNum);
//    for(int i=0;i<graph.edgeNum;++i){
//        printf("%d--%d--%d\n",edges[i].begin,edges[i].end,edges[i].weight);
//    }
    int n=Kruskal(edges,graph.edgeNum,graph.nodeNum,result);
    for(int i=0;i<graph.nodeNum-1;++i){
        printf("%d--%d--%d\n",result[i].begin,result[i].end,result[i].weight);
    }
    printf("length=%d",n);
}
void test02(){
    MGraph graph;
    setupMGraph(&graph,INF);

    EdgeSet *result=malloc(sizeof(EdgeSet)*(graph.nodeNum-1));

//    for(int i=0;i<graph.edgeNum;++i){
//        printf("%d--%d--%d\n",edges[i].begin,edges[i].end,edges[i].weight);
//    }
    int n=Prim(&graph,0,result);
    for(int i=0;i<graph.nodeNum-1;++i){
        printf("%s--%s--%d\n",graph.vex[result[i].begin].show,graph.vex[result[i].end].show,result[i].weight);
    }
    printf("length=%d",n);
}
int main(){
    test02();
}