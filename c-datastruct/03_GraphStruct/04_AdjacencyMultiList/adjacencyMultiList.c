#include <stdio.h>
#include <stdlib.h>
#include "adjacencyMultiList.h"
/* 产生邻接多重表的图 */
AdjacencyMultiList *createMultiList(int n) {
	AdjacencyMultiList *multiList = malloc(sizeof(AdjacencyMultiList));
	if (multiList == NULL) {
		fprintf(stderr, "malloc failed!\n");
		return NULL;
	}
	multiList->nodes = (MultiListVertex *) malloc(sizeof(MultiListVertex) * n);
	if (multiList->nodes == NULL) {
		fprintf(stderr, "nodes failed!\n");
		free(multiList);
		return NULL;
	}
	multiList->vertexNum = n;
	multiList->edgeNum = 0;
	return multiList;
}
/* 初始化邻接多重表的顶点信息 */
void initMultiList(AdjacencyMultiList *graph, int n, char *names[]) {
	for (int i = 0; i < n; ++i) {
		graph->nodes[i].no = i;
		graph->nodes[i].show = names[i];
		graph->nodes[i].firstEdge = NULL;
	}
}
/* 向邻接多重表中，插入a节点编号和b节点编号的边*/
int insertMultiListEdge(AdjacencyMultiList *graph, int a, int b, int w) {
	if (a < 0 || b < 0)
		return -1;
	// 产生这条边
	MultiListEdge *edge = malloc(sizeof(MultiListEdge));
	if (edge == NULL) {
		fprintf(stderr, "insert malloc failed!\n");
		return -1;
	}
	edge->weight = w;
	// 处理a节点的连接关系，使用头插法
	edge->iVex = a;
	edge->iNext = graph->nodes[a].firstEdge;
	graph->nodes[a].firstEdge = edge;
	// 处理b节点的连接关系，使用头插法
	edge->jVex = b;
	edge->jNext = graph->nodes[b].firstEdge;
	graph->nodes[b].firstEdge = edge;
	graph->edgeNum++;
	return 0;
}
/* 显示邻接多重表的边关系*/
static void initMark(AdjacencyMultiList *graph) {
	for (int i = 0; i < graph->vertexNum; ++i) {
		MultiListEdge *edge = graph->nodes[i].firstEdge;
		while (edge) {
			edge->mark = 0;
			edge = edge->iNext;
		}
	}
}
void showMultiList(AdjacencyMultiList *graph) {
	initMark(graph);
	for (int i = 0; i < graph->vertexNum; ++i) {
		MultiListEdge *edge = graph->nodes[i].firstEdge;
		while (edge && (edge->mark == 0)) {		// 边存在，且还未被访问
			printf("<%s ---- %s>\n", graph->nodes[edge->iVex].show, graph->nodes[edge->jVex].show);
			edge->mark = 1;
			edge = edge->iNext;
		}
	}
}

void releaseMultiList(AdjacencyMultiList *graph) {
	if (graph) {
		free(graph);
	}
}
/* 删除节点编号a到节点编号b的边
 * 删除边节点，必须找到这个边的前一个节点，
 * */
int deleteMultiListEdge(AdjacencyMultiList *graph, int a, int b) {
	// 找到a编号的前一个边节点
	MultiListEdge *aPreEdge = NULL;
	MultiListEdge *aCurEdge = graph->nodes[a].firstEdge;
	while (aCurEdge &&
		!((aCurEdge->iVex == a && aCurEdge->jVex == b) || (aCurEdge->jVex == a && aCurEdge->iVex == b))) {
		aPreEdge = aCurEdge;
		if (aCurEdge->iVex == a) {
			aCurEdge = aCurEdge->iNext;
		} else {
			aCurEdge = aCurEdge->jNext;
		}
	}
	if (aCurEdge == NULL)
		return -1;
	// 找到b编号的前一个边结构
	MultiListEdge *bPreEdge = NULL;
	MultiListEdge *bCurEdge = graph->nodes[b].firstEdge;
	while (bCurEdge &&
		!((bCurEdge->iVex == a && bCurEdge->jVex == b) || (bCurEdge->iVex == b && bCurEdge->jVex == a))) {
		bPreEdge = bCurEdge;
		if (bCurEdge->iVex == b) {
			bCurEdge = bCurEdge->iNext;
		} else {
			bCurEdge = bCurEdge->jNext;
		}
	}
	if (bCurEdge == NULL)
		return -1;
	if (aPreEdge == NULL) {		// 说明头节点指向的边就是要删除的边，处理a编号的边
		if (aCurEdge->iVex == a) {							// 当前边从i出发是a
			graph->nodes[a].firstEdge = aCurEdge->iNext;
		} else {											// 当前边从j出发是a
			graph->nodes[a].firstEdge = aCurEdge->jNext;
		}
	} else {
		if (aPreEdge->iVex == a && aCurEdge->iVex == a) {			// 是通过i出发找到a节点的
			aPreEdge->iNext = aCurEdge->iNext;
		} else if (aPreEdge->iVex == a && aCurEdge->jVex == a){		// 是通过j出发找到a节点的
			aPreEdge->iNext = aCurEdge->jNext;
		} else if (aPreEdge->jVex == a && aCurEdge->iVex == a) {
			aPreEdge->jNext = aCurEdge->iNext;
		} else {
			aPreEdge->jNext = aCurEdge->jNext;
		}
	}
	if (bPreEdge == NULL) {
		if (bCurEdge->iVex == b) {
			graph->nodes[b].firstEdge = bCurEdge->iNext;
		} else {
			graph->nodes[b].firstEdge = bCurEdge->jNext;
		}
	} else {
		if (bPreEdge->iVex == b && bCurEdge->iVex == b) {
			bPreEdge->iNext = bCurEdge->iNext;
		} else if (bPreEdge->iVex == b && bCurEdge->jVex == b){
			bPreEdge->iNext = bCurEdge->jNext;
		} else if (bPreEdge->jVex == b && bCurEdge->iVex == b) {
			bPreEdge->jNext = bCurEdge->iNext;
		} else {
			bPreEdge->jNext = bCurEdge->jNext;
		}
	}
	free(aCurEdge);
	graph->edgeNum--;
	return 0;
}
