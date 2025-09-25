#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "keyPath.h"

static void show(int *ETV,int *LTV,int n){
    for(int i=0;i<n;++i){
        printf("\t%d",ETV[i]);
    }
    printf("\n");
    for(int i=0;i<n;++i){
        printf("\t%d",LTV[i]);
    }
    printf("\n");
}
static int topologicalOrder(const AGraph *graph,int *ETV,int *LTV){
    int *inDegree=malloc(sizeof(int)*graph->nodeNum);
    if(inDegree==NULL) return -1;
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
    if(stack==NULL){
        free(inDegree);
        return -1;
    }
    memset(stack,0,sizeof(int)*graph->nodeNum);
    int *topOut=malloc(sizeof(int)*graph->nodeNum);
    if(topOut==NULL){
        free(inDegree);
        free(stack);
        return -1;
    }
    memset(topOut,0,sizeof(int)*graph->nodeNum);
    int top=-1;
    int index=-1;
    int temp=0;
    for(int i=0;i< graph->nodeNum;++i){
        if(inDegree[i]==0){
            stack[++top]=i;
            break;                  //关键路径默认只有一个源点
        }
    }

    while(top!=-1){
        temp=stack[top--];
        topOut[++index]=temp;
        p=graph->nodes[temp].firstEdge;
        while(p){
            --inDegree[p->id];
            if(inDegree[p->id]==0){
                stack[++top]=p->id;
            }
            if(p->weight+ETV[temp]>ETV[p->id]){
                ETV[p->id]=p->weight+ETV[temp];
            }
            p=p->next;
        }
    }
    free(inDegree);
    free(stack);
    if((index+1)!=graph->nodeNum) {
        free(topOut);
        return 0;
    }
    temp=topOut[index--];
    for(int i=0;i< graph->nodeNum;++i){
        LTV[i]=ETV[temp];
    }
    while(index!=-1){
        temp=topOut[index--];
        p=graph->nodes[temp].firstEdge;
        while(p){
            if(LTV[p->id]-p->weight<LTV[temp]){
                LTV[temp]=LTV[p->id]-p->weight;
            }
            p=p->next;
        }
    }
    free(topOut);
    show(ETV,LTV, graph->nodeNum);
    return 1;
}

void keyPath(const AGraph *graph) {
    int *ETV=malloc(sizeof(int)*graph->nodeNum);
    if(ETV==NULL) return;
    int *LTV=malloc(sizeof(int)*graph->nodeNum);
    if(LTV==NULL){
        free(ETV);
        return;
    }
    memset(ETV,0,sizeof(int)*graph->nodeNum);
    memset(LTV,0,sizeof(int)*graph->nodeNum);
    topologicalOrder(graph,ETV,LTV);
    for(int i=0;i<graph->nodeNum;++i){
        ArcEdge *p=graph->nodes[i].firstEdge;
        while(p){
            if(ETV[i]==LTV[p->id]-p->weight)
                printf("%s--%s--%d\n",graph->nodes[i].show,graph->nodes[p->id].show,p->weight);
            p=p->next;
        }

    }
    free(ETV);
    free(LTV);
}
