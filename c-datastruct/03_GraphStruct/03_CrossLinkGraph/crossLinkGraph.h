#ifndef C_DATASTRUCT_CROSSLINK_GRAPH_H
#define C_DATASTRUCT_CROSSLINK_GRAPH_H
//十字链表的边结构
typedef struct arcBox{
    int tailId;
    struct arcBox *tailNext;
    int headId;
    struct arcBox *headNext;
    int weight;
}ArcBox;

//顶点结构
typedef struct{
    int id;
    char *show;
    ArcBox *firstIn;
    ArcBox *firstOut;
}CrossVertex;

//图的结构
typedef struct{
    CrossVertex *nodes;
    int numVertex;
    int numEdge;
}CrossGraph;

CrossGraph *createCrossGraph(int n);
void releaseCrossGraph(CrossGraph *graph);

void initCrossGraph(CrossGraph *graph,char *name[],int n);
void addCrossArc(CrossGraph *graph,int tail,int head,int w);

int inDegreeCrossGraph(CrossGraph *graph,int id);
int outDegreeCrossGraph(CrossGraph *graph,int id);
#endif //C_DATASTRUCT_CROSSLINK_GRAPH_H
