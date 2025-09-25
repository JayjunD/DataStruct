#include <stdio.h>
#include "arrayQueue.h"
#include "linkQueue.h"

void test01() {
	ArrayQueue stu1;

	initArrayQueue(&stu1);

	for (int i = 0; i < 4; ++i) {
		enArrayQueue(&stu1, i + 100);
	}
	enArrayQueue(&stu1, 500);

	printf("Que1 show: ");
	Element x1;
	while (deArrayQueue(&stu1, &x1) != -1) {
		printf("%d\t", x1);
	}
	printf("\n");
}

void test02() {
	LinkQueue *queue = createLinkQueue("stu1");
	if (queue == NULL) {
		return;
	}
	for (int i = 0; i < 5; ++i) {
		enLinkQueue(queue, i + 100);
	}
	Element x1;
	printf("%s Que %d show: ", queue->name, queue->cnt);
	while (deLinkQueue(queue, &x1) != -1) {
		printf("\t%d", x1);
	}
	printf("\n");
	releaseLinkQueue(queue);
}

int main() {
	test02();

	return 0;
}