#include "TopSort.h"
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int topSort(AGraph *graph) {
    int *inDegree=malloc(sizeof(int)*graph->nodeNum);
    int n=0;
    memset(inDegree,0,sizeof(int)*graph->nodeNum);
    ArcEdge *p;
    for(int i=0;i<graph->nodeNum;++i){
        p=graph->nodes[i].firstEdge;
        while(p){
            ++inDegree[p->id];
            p=p->next;
        }
    }
    int *stack=malloc(sizeof(int)*graph->nodeNum);
    int top=-1;
    for(int i=0;i<graph->nodeNum;++i){
        if(inDegree[i]==0){
            stack[++top]=i;
        }
    }
    while(top!=-1){
        int index=stack[top--];
        p=graph->nodes[index].firstEdge;
        visitArcNode(&graph->nodes[index]);
        ++n;
        while(p){
            --inDegree[p->id];
            if(inDegree[p->id]==0){
                stack[++top]=p->id;
            }
            p=p->next;
        }
    }
    printf("\n");
    free(stack);
    free(inDegree);
    return n==graph->nodeNum;
}
