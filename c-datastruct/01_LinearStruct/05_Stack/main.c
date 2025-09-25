#include "arrayStack.h"
#include <stdio.h>

#include "linkStack.h"

void test01() {
	ArrayStack info;

	initArrayStack(&info);
	for (int i = 0; i < 5; ++i) {
		pushArrayStack(&info, i + 100);
	}
	printf("push 5 element success!\n");
	if (!isFullArrayStack(&info)) {
		pushArrayStack(&info, 500);
	}

	// 采用弹栈、弹一个看一个，直到弹完为止
	Element w;
	printf("show: ");
	while (!isEmptyArrayStack(&info)) {
		w = getTopArrayStack(&info);
		printf("\t%d", w);
		popArrayStack(&info);
	}
	printf("\n");
}

void test02() {
	LinkStack *stack = createLinkStack();
	if (stack == NULL) {
		return;
	}
	for (int i = 0; i < 5; ++i) {
		pushLinkStack(stack, i + 50);
	}
	printf("Have %d element on the stack!\n", stack->count);
	Element w;
	while (popLinkStack(stack, &w) != -1) {
		printf("\t%d", w);
	}
	printf("\n");
	releaseLinkStack(stack);
}

int main() {
	test02();

	return 0;
}