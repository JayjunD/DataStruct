#include "adjacencyList.h"
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
AGraph *createAGraph(int n) {
    AGraph* graph=malloc(sizeof(AGraph));
    if(graph==NULL) return NULL;
    graph->edgeNum=0;
    graph->nodeNum=n;
    graph->directed=0;
    graph->nodes=malloc(sizeof(ArcNode)*n);
    graph->visitedArcNode=malloc(sizeof(int)*n);
    if(graph->nodes==NULL||graph->visitedArcNode==NULL){
        free(graph);
        return NULL;
    }
    memset(graph->nodes,0,sizeof(ArcNode)*n);
    memset(graph->visitedArcNode,0,sizeof(int)*n);
    return graph;
}

void releaseAGraph(AGraph *graph) {
    if(graph){
        if(graph->nodes){
            free(graph->nodes);
        }
        free(graph);
    }
}

void initAGraph(AGraph *graph, char **name, int n, int directed) {
    graph->directed=directed;
    for(int i=0;i<n;++i){
        graph->nodes[i].id=i;
        graph->nodes[i].show=name[i];
        graph->nodes[i].firstEdge=NULL;
    }
}

static ArcEdge* createArcEdge(int v,int weight){
    ArcEdge *arcEdge=malloc(sizeof(ArcEdge));
    arcEdge->id=v;
    arcEdge->weight=weight;
    arcEdge->next=NULL;
    return arcEdge;
}
void addAGraphEdge(AGraph *graph, int x, int y, int w) {
    if(x<0||y<0||x>=graph->nodeNum||y>=graph->nodeNum||x==y) return;
    ArcEdge *arcEdge = createArcEdge(y,w);
    arcEdge->next=graph->nodes[x].firstEdge;
    graph->nodes[x].firstEdge=arcEdge;
    graph->edgeNum++;
    if(!graph->directed){
        arcEdge = createArcEdge(x,w);
        arcEdge->next=graph->nodes[y].firstEdge;
        graph->nodes[y].firstEdge=arcEdge;
        graph->edgeNum++;
    }
}

void visitArcNode(ArcNode *node) {
    printf("\t%s",node->show);
}

void DFS_AGraph(AGraph *graph, int start) {
    ArcEdge *p=graph->nodes[start].firstEdge;
    visitArcNode(&graph->nodes[start]);
    graph->visitedArcNode[start]=1;
    while(p){
        if(!graph->visitedArcNode[p->id]){
            DFS_AGraph(graph,p->id);
        }
        p=p->next;
    }
}

void BFS_AGraph(AGraph *graph, int start) {
    int *que=malloc(sizeof(graph->nodeNum));
    int rear=0,front=0;
    rear=(rear+1)%graph->nodeNum;
    que[rear]=start;
    graph->visitedArcNode[start]=1;
    ArcEdge *p;
    int cur;
    while(rear!=front){
        front=(front+1)%graph->nodeNum;
        cur=que[front];
        visitArcNode(&graph->nodes[cur]);
        p=graph->nodes[cur].firstEdge;
        while(p){
            if(!graph->visitedArcNode[p->id]){
                rear=(rear+1)%graph->nodeNum;
                que[rear]=p->id;
                graph->visitedArcNode[p->id]=1;
            }
            p=p->next;
        }
    }
    free(que);
}

void resetVisitedArcNode(AGraph *graph) {
    memset(graph->visitedArcNode,0,sizeof(int)*graph->nodeNum);
}
