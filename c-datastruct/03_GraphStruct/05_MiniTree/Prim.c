#include "Prim.h"
#include "stdio.h"
#include "stdlib.h"

int Prim(MGraph *graph, int start, EdgeSet *result) {
    int *cost=malloc(sizeof(int)*graph->nodeNum);
    int *visited=malloc(sizeof(int)*graph->nodeNum);
    int *mark=malloc(sizeof(int)*graph->nodeNum);
    int sum=0;
    //激活第一个节点

    for(int i=0;i<graph->nodeNum;++i){
        cost[i]=graph->edges[start][i];
        mark[i]=0;
        if(cost[i]<INF){
            visited[i]=start;
        }else{
            visited[i]=-1;
        }
    }
    mark[start]=1;
    int k=0;
    for(int i=0;i<graph->nodeNum-1;++i){
        int min=INF;
        //动态激活
        for(int j=0;j<graph->nodeNum;++j){
            if(mark[j]==0&&cost[j]<min){
                min=cost[j];
                k=j;
            }
        }
        mark[k]=1;
        result[i].begin=visited[k];
        result[i].end=k;
        result[i].weight=cost[k];
        sum+=cost[k];
        //更新cost
        for(int j=0;j<graph->nodeNum;++j){
            if(mark[j]==0&&graph->edges[k][j]<cost[j]){
                cost[j]=graph->edges[k][j];
                visited[j]=k;
            }
        }
    }
    free(cost);
    free(visited);
    free(mark);
    return sum;
}
