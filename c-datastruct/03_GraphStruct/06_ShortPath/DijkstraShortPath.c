#include "DijkstraShortPath.h"
#include<stdlib.h>
#include<stdio.h>
void Dijkstra(MGraph *graph, int start, int *dist, int *path) {
    int *mark=malloc(sizeof(int)*graph->nodeNum);
    for(int i=0;i<graph->nodeNum;++i){
        dist[i]=graph->edges[start][i];
        mark[i]=0;
        if(dist[i]<INF){
            path[i]=start;
        }else{
            path[i]=-1;
        }
    }
    mark[start]=1;

    int k=0;
    for(int i=0;i<graph->nodeNum-1;++i){
        int min=INF;
        for(int j=0;j<graph->nodeNum;++j){
            if(mark[j]==0&&dist[j]<min){
                min=dist[j];
                k=j;
            }
        }
        mark[k]=1;
        for(int j=0;j<graph->nodeNum;++j){
            if(mark[j]==0&&dist[k]+graph->edges[k][j]<dist[j]){
                dist[j]=dist[k]+graph->edges[k][j];
                path[j]=k;
            }
        }
    }
    free(mark);
}

void showPath(MGraph *graph,const int *path, int num, int pos) {
    int *stack=malloc(sizeof(int)*num);
    int top=-1;
    while(path[pos]!=-1){
        stack[++top]=pos;
        pos=path[pos];
    }
    stack[++top]=pos;
    while(top!=-1){
        printf("\t%s",graph->vex[stack[top--]].show);
    }
    printf("\n");
    free(stack);
}
