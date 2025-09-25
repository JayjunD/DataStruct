#ifndef ARRAY_QUEUE_H
#define ARRAY_QUEUE_H
#include "common.h"

#define MaxQueueSize	5
typedef struct {
	Element data[MaxQueueSize];
	int front;
	int rear;
} ArrayQueue;

void initArrayQueue(ArrayQueue *queue);

int enArrayQueue(ArrayQueue *queue, Element e);
int deArrayQueue(ArrayQueue *queue, Element *e);
#endif //ARRAY_QUEUE_H
