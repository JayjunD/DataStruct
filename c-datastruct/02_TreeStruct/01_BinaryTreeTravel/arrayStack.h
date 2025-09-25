#ifndef ARRAY_STACK_H
#define ARRAY_STACK_H

typedef void* TreeElement;

#define MaxStackSize 20

typedef struct {
	TreeElement data[MaxStackSize];
	int top;
} ArrayStack;

/* 递增空栈 */
void initArrayStack(ArrayStack *stack);

void pushArrayStack(ArrayStack *stack, TreeElement e);
void popArrayStack(ArrayStack *stack);

TreeElement getTopArrayStack(const ArrayStack *stack);

int isEmptyArrayStack(const ArrayStack *stack);
int isFullArrayStack(const ArrayStack *stack);

#endif // ARRAY_STACK_H;
