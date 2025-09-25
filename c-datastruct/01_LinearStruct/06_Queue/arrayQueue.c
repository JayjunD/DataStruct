#include <stdio.h>
#include "arrayQueue.h"

void initArrayQueue(ArrayQueue* queue) {
	queue->front = queue->rear = 0;
}

int enArrayQueue(ArrayQueue* queue, Element e) {
	if ((queue->rear + 1) % MaxQueueSize == queue->front) {
		fprintf(stderr, "Queue Full!\n");
		return -1;
	}

	queue->rear = (queue->rear + 1) % MaxQueueSize;
	queue->data[queue->rear] = e;

	return 0;
}

int deArrayQueue(ArrayQueue* queue, Element* e) {
	if (queue->rear == queue->front) {
		fprintf(stderr, "Queue Empty!\n");
		return -1;
	}

	queue->front = (queue->front + 1) % MaxQueueSize;
	*e = queue->data[queue->front];

	return 0;
}


