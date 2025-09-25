#ifndef COMMON_H
#define COMMON_H
typedef int Element_t;
// 1. 定义链表的节点结构
typedef struct _node{
	Element_t val;
	struct _node *next;
} node_t;

#endif //COMMON_H
