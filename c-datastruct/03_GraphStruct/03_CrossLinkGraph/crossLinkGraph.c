#include "crossLinkGraph.h"
#include<stdio.h>
#include<stdlib.h>
CrossGraph *createCrossGraph(int n) {
    CrossGraph *graph=malloc(sizeof(CrossGraph));
    if(graph==NULL) return NULL;
    graph->nodes= malloc(sizeof(CrossVertex)*n);
    graph->numVertex=n;
    graph->numEdge=0;
    return graph;
}

void releaseCrossGraph(CrossGraph *graph) {
    if(graph){
        if(graph->nodes){
            for(int i=0;i<graph->numVertex;++i){
                ArcBox *box=graph->nodes[i].firstIn;
                ArcBox *temp;
                while(box){
                    temp=box;
                    box=box->headNext;
                    free(temp);
                    graph->numEdge--;
                }
            }
            printf("numEdge=%d\n",graph->numEdge);
            free(graph->nodes);
        }
        free(graph);
    }
}

void initCrossGraph(CrossGraph *graph, char **name, int n) {
    for(int i=0;i<n;++i){
        graph->nodes[i].id=i;
        graph->nodes[i].show=name[i];
        graph->nodes[i].firstIn=NULL;
        graph->nodes[i].firstOut=NULL;
    }
}

void addCrossArc(CrossGraph *graph, int tail, int head, int w) {
    ArcBox *edge=malloc(sizeof(ArcBox));
    graph->numEdge++;
    if(edge==NULL) return;
    edge->tailId=tail;
    edge->tailNext=graph->nodes[edge->tailId].firstOut;
    graph->nodes[edge->tailId].firstOut=edge;
    edge->headId=head;
    edge->headNext=graph->nodes[edge->headId].firstIn;
    graph->nodes[edge->headId].firstIn=edge;
}

int inDegreeCrossGraph(CrossGraph *graph, int id) {
    int count=0;
    ArcBox *box=graph->nodes[id].firstIn;
    while(box){
        count++;
        box=box->headNext;
    }
    return count;
}

int outDegreeCrossGraph(CrossGraph *graph, int id) {
    int count=0;
    ArcBox *box=graph->nodes[id].firstOut;
    while(box){
        count++;
        box=box->tailNext;
    }
    return count;
}
