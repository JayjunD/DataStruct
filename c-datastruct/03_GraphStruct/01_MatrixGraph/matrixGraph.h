#ifndef C_DATASTRUCT_MATRIX_GRAPH_H
#define C_DATASTRUCT_MATRIX_GRAPH_H
#define MaxNodeNum 20
#define INF 1e4
//顶点结构
typedef struct{
    int id;
    char* show;
}MatrixVertex;

//邻阶矩阵结构
typedef int MatrixEdge;
typedef struct{
    MatrixVertex vex[MaxNodeNum];
    int nodeNum;
    MatrixEdge edges[MaxNodeNum][MaxNodeNum];
    int edgeNum;
    int directed;
}MGraph;

void initMGraph(MGraph *graph,char*name[],int num,int directed,int edgeValue);

void addMGraphEdge(MGraph *graph,int x,int y,int w);

void visitMGraphNode(MatrixVertex* node);
void initVisitedMGraphVex();
void DFSMGraph(MGraph *graph,int start);
void BFSMGraph(MGraph *graph,int start);
#endif //C_DATASTRUCT_MATRIX_GRAPH_H
