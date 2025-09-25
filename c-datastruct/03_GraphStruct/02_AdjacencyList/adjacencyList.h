#ifndef C_DATASTRUCT_ADJACENCY_LIST_H
#define C_DATASTRUCT_ADJACENCY_LIST_H

//边的结构
typedef struct arcEdge{
    int id;
    int weight;
    struct arcEdge *next;
}ArcEdge;

//顶点结构
typedef struct {
    int id;
    char *show;
    ArcEdge *firstEdge;
}ArcNode;

//邻接表的结构
typedef struct{
    int nodeNum;
    int directed;
    int edgeNum;
    ArcNode* nodes;
    int *visitedArcNode;
}AGraph;

AGraph *createAGraph(int n);
void releaseAGraph(AGraph* graph);
void initAGraph(AGraph* graph,char* name[],int num,int directed);
void addAGraphEdge(AGraph* graph,int x,int y,int w);
void resetVisitedArcNode(AGraph *graph);
void visitArcNode(ArcNode* node);
void DFS_AGraph(AGraph* graph,int start);
void BFS_AGraph(AGraph* graph,int start);
#endif //C_DATASTRUCT_ADJACENCY_LIST_H
