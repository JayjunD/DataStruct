#include "doubleList.h"
#include <stdlib.h>
#include <stdio.h>

static void addDNode(DNode *new_node, DNode *prev, DNode *next) {
	next->prev = new_node;
	new_node->next = next;
	new_node->prev = prev;
	prev->next = new_node;
}

static void delDNode(DNode *prev, DNode *next) {
	next->prev = prev;
	prev->next = next;
}

void initDList(DList* header) {
	header->val = 0;
	header->next = header->prev = header;
}

void releaseDList(DList* header) {
	DNode *pos = header->next;
	DNode *tmp = NULL;
	while (pos != header) {
		tmp = pos;
		delDNode(pos->prev, pos->next);
		pos = pos->next;
		free(tmp);
		--header->val;
	}
}

void insertDListHeader(DList* header, Element val) {
	DNode *new_node = malloc(sizeof(DNode));
	new_node->val = val;
	addDNode(new_node, header, header->next);
	++header->val;
}

void insertDListRear(DList* header, Element val) {
	DNode *new_node = malloc(sizeof(DNode));
	new_node->val = val;
	addDNode(new_node, header->prev, header);
	++header->val;
}

void showDList(const DList* header) {
	DNode *pos = header->next;
	printf("show: ");
	while (pos != header) {
		printf("\t%d", pos->val);
		pos = pos->next;
	}
	printf("\n");
}

void delDList(DList* header, Element e) {
	// 1. 找到这个元素，就可以删除，不需要再找到前置节点
	DNode *pos = header->next;
	while (pos != header && pos->val != e) {
		pos = pos->next;
	}
	// 2. 找到没有？
	if (pos != header) {	// 找到
		delDNode(pos->prev, pos->next);
		pos->next = pos->prev = NULL;
		free(pos);
		--header->val;
	} else {
		printf("Not find %d element!\n", e);
	}
}
