#ifndef ARRAY_STACK_H
#define ARRAY_STACK_H
#include "common.h"

#define MaxStackSize	5

typedef struct {
	Element data[MaxStackSize];
	int top;
} ArrayStack;

/* 递增空栈 */
void initArrayStack(ArrayStack *stack);

void pushArrayStack(ArrayStack *stack, Element e);
void popArrayStack(ArrayStack *stack);

Element getTopArrayStack(const ArrayStack *stack);

int isEmptyArrayStack(const ArrayStack *stack);
int isFullArrayStack(const ArrayStack *stack);

#endif // ARRAY_STACK_H;
