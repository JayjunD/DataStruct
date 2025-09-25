#ifndef LINK_QUEUE_H
#define LINK_QUEUE_H
#include "common.h"

// 链表的节点
typedef struct _node {
	Element data;
	struct _node *next;
} QueNode;

// 链式队列的头节点
typedef struct {
	QueNode *rear;
	QueNode *front;
	int cnt;
	const char *name;
} LinkQueue;

LinkQueue *createLinkQueue(const char *name);
void releaseLinkQueue(LinkQueue *queue);

int enLinkQueue(LinkQueue *queue, Element e);
int deLinkQueue(LinkQueue *queue, Element *e);

#endif //LINK_QUEUE_H
