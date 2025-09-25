#ifndef LINK_STACK_H
#define LINK_STACK_H
#include "common.h"

typedef struct _node {
	Element data;
	struct _node *next;
} StackNode;

typedef struct {
	StackNode *top;
	int count;
} LinkStack;

LinkStack *createLinkStack();
void releaseLinkStack(LinkStack *stack);

int pushLinkStack(LinkStack *stack, Element e);
int popLinkStack(LinkStack *stack, Element *e);

#endif //LINK_STACK_H
