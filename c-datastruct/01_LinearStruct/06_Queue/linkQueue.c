#include <stdio.h>
#include <stdlib.h>
#include "linkQueue.h"

LinkQueue* createLinkQueue(const char *name) {
	LinkQueue* queue = malloc(sizeof(LinkQueue));
	if (queue == NULL) {
		fprintf(stderr, "createLinkQueue malloc failed!\n");
		return NULL;
	}
	queue->name = name;
	queue->front =queue->rear = NULL;
	queue->cnt = 0;

	return queue;
}

void releaseLinkQueue(LinkQueue* queue) {
	if (queue) {
		QueNode *node;
		while (queue->front) {
			node = queue->front;
			queue->front = node->next;
			free(node);
			queue->cnt--;
		}
		printf("queue have %d node!\n", queue->cnt);
		free(queue);
	}
}

// 先有新节点，新节点应该rear的next方向插入，便于front的删除
int enLinkQueue(LinkQueue* queue, Element e) {
	QueNode *node = malloc(sizeof(QueNode));
	if (node == NULL) {
		fprintf(stderr, "enLinkQueue new_node malloc failed!\n");
		return -1;
	}
	node->data = e;
	node->next = NULL;
	if (queue->rear) {
		queue->rear->next = node;
		queue->rear = node;
	} else {
		queue->rear = queue->front = node;
	}
	queue->cnt++;
	return 0;
}

int deLinkQueue(LinkQueue* queue, Element* e) {
	if (queue->front == NULL) {
		fprintf(stderr, "queue empty!\n");
		return -1;
	}
	*e = queue->front->data;
	QueNode *tmp = queue->front;
	queue->front = tmp->next;
	free(tmp);
	queue->cnt--;
	if (queue->front == NULL) {		// 队列中已经没有元素
		queue->rear = NULL;
	}
	return 0;
}

