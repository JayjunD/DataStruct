#include <stdio.h>
#include "adjacencyMultiList.h"

int main() {
	int n = 5;
	char *nodeNames[] = {"V1", "V2", "V3", "V4", "V5"};
	AdjacencyMultiList *graph = createMultiList(n);
	if (graph == NULL)
		return -1;
	initMultiList(graph, n, nodeNames);
	insertMultiListEdge(graph, 0, 1, 1);
	insertMultiListEdge(graph, 0, 3, 1);
	insertMultiListEdge(graph, 1, 2, 1);
	insertMultiListEdge(graph, 1, 4, 1);
	insertMultiListEdge(graph, 2, 3, 1);
	insertMultiListEdge(graph, 2, 4, 1);

	deleteMultiListEdge(graph, 1, 4);
	printf("insert %d edges!\n", graph->edgeNum);
	showMultiList(graph);
	releaseMultiList(graph);
	return 0;
}