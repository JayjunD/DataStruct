#include "matrixGraph.h"
#include<string.h>
#include<stdio.h>
static int isEdge(int weight){
    if(weight>0&&weight<INF){
        return 1;
    }
    return 0;
}
void initMGraph(MGraph *graph, char **name, int num, int directed, int edgeValue) {
    graph->directed=directed;
    graph->nodeNum=num;
    graph->edgeNum=0;
    memset(graph->vex,0,sizeof(graph->vex));
    memset(graph->edges,0,sizeof(MatrixEdge)*MaxNodeNum*MaxNodeNum);
    for(int i=0;i<num;++i){
        graph->vex[i].id=i;
        graph->vex[i].show=name[i];
        for(int j=0;j<num;++j){
            graph->edges[i][j]=edgeValue;
        }
    }
}

void addMGraphEdge(MGraph *graph, int x, int y, int w) {
    if(x<0||x>=graph->nodeNum||y<0||y>=graph->nodeNum) return;
    if(!isEdge(graph->edges[x][y])){
        graph->edges[x][y]=w;
        if(!graph->directed){
            graph->edges[y][x]=w;
        }
        ++graph->edgeNum;
    }
}

void visitMGraphNode(MatrixVertex *node) {
    printf("\t%s",node->show);
}

static int visitedMGraphVex[MaxNodeNum];

void initVisitedMGraphVex() {
    memset(visitedMGraphVex,0,sizeof(visitedMGraphVex));
}
void DFSMGraph(MGraph *graph,int start) {
    visitMGraphNode(&graph->vex[start]);
    visitedMGraphVex[start]=1;
    for(int i=0;i<graph->nodeNum;++i){
        if(graph->edges[start][i]&&!visitedMGraphVex[i]){
            DFSMGraph(graph,i);
        }
    }
}

void BFSMGraph(MGraph *graph, int start) {
    int que[MaxNodeNum];
    int front=0,rear=0;
    int cur;
    rear=(rear+1)%MaxNodeNum;
    que[rear]=start;
    visitedMGraphVex[start]=1;
    while(rear!=front){
        front=(front+1)%MaxNodeNum;
        cur=que[front];
        visitMGraphNode(&graph->vex[cur]);
        for(int i=0;i<graph->nodeNum;++i){
            if(graph->edges[cur][i]&&!visitedMGraphVex[i]){
                rear=(rear+1)%MaxNodeNum;
                que[rear]=i;
                visitedMGraphVex[i]=1;
            }
        }
    }
}

