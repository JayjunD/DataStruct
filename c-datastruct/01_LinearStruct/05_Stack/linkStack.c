#include "linkStack.h"
#include <stdio.h>
#include <stdlib.h>

LinkStack* createLinkStack() {
	LinkStack* link_stack = malloc(sizeof(LinkStack));
	if (link_stack == NULL) {
		fprintf(stderr, "linkStack malloc failed!\n");
		return NULL;
	}
	link_stack->top = NULL;
	link_stack->count = 0;

	return link_stack;
}

void releaseLinkStack(LinkStack* stack) {
	if (stack) {
		while (stack->top) {
			StackNode *tmp = stack->top;
			stack->top = tmp->next;
			free(tmp);
			--stack->count;
		}
		printf("stack count: %d\n", stack->count);
	}
}

int pushLinkStack(LinkStack* stack, Element e) {
	StackNode *node = malloc(sizeof(StackNode));
	if (node == NULL) {
		fprintf(stderr, "Stack Node malloc failed!\n");
		return -1;
	}
	node->data = e;

	node->next = stack->top;
	stack->top = node;
	++stack->count;
	return 0;
}

int popLinkStack(LinkStack* stack, Element* e) {
	if (stack->top == NULL) {
		fprintf(stderr, "stack empty!\n");
		return -1;
	}
	*e = stack->top->data;
	StackNode *tmp = stack->top;
	stack->top = tmp->next;
	free(tmp);
	--stack->count;
	return 0;
}


