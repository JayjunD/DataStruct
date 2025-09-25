#include <stdlib.h>
#include "Kruskal.h"

void initEdgeSet(MGraph *graph, EdgeSet *edges) {
    int k=0;
    for(int i=0;i<graph->nodeNum;++i){
        for(int j=i+1;j<graph->nodeNum;++j){
            if(graph->edges[i][j]>0){
                edges[k].begin=i;
                edges[k].end=j;
                edges[k].weight=graph->edges[i][j];
                ++k;
            }
        }
    }
}

void sortEdgeSet(EdgeSet *edges,int num) {
    EdgeSet temp;
    for(int i=0;i<num;++i){
        int k=i;
        for(int j=i+1;j<num;++j){
            if(edges[k].weight>edges[j].weight){
                k=j;
            }
        }
        if(k!=i){
            temp=edges[k];
            edges[k].begin=edges[i].begin;
            edges[k].end=edges[i].end;
            edges[k].weight=edges[i].weight;
            edges[i].begin=temp.begin;
            edges[i].end=temp.end;
            edges[i].weight=temp.weight;
        }
    }
}

static int findNodeRoot(const int *uSet,int a){
    while(a!=uSet[a]){
        a=uSet[a];
    }
    return a;
}
int Kruskal(EdgeSet *edges, int numEdge, int numNode, EdgeSet *result) {
    int *uSet=malloc(sizeof(int)*numNode);
    if(uSet==NULL) return -1;
    for(int i=0;i<numNode;++i){
        uSet[i]=i;
    }
    int a,b;
    int k=0;
    int length=0;
    for(int i=0;i<numEdge;++i){
        a= findNodeRoot(uSet,edges[i].begin);
        b= findNodeRoot(uSet,edges[i].end);
        if(a!=b){
            uSet[a]=b;
            result[k]=edges[i];
            length+=result[k].weight;
            k++;
            if(k==numNode) break;
        }
    }
    free(uSet);
    return length;
}
