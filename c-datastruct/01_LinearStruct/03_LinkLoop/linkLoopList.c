#include "linkLoopList.h"
#include <stdio.h>
#include <stdlib.h>

void initLinkLoopList(LinkLoopList* link_loop) {
	link_loop->header.next = link_loop->rear = &link_loop->header;
	link_loop->num = 0;
}

int insertLinkLoopHeader(LinkLoopList* link_loop, Element value) {
	// 1. 先有新节点
	LoopNode *node = malloc(sizeof(LoopNode));
	if (node == NULL) {
		return -1;
	}
	node->val = value;
	node->next = link_loop->header.next;
	link_loop->header.next = node;

	// 2. 判断尾指针是否需要更新
	if (link_loop->rear == &link_loop->header) {
		link_loop->rear = node;
	}
	++link_loop->num;
	return 0;
}

int insertLinkLoopRear(LinkLoopList* link_loop, Element value) {
	// 1. 先有新节点
	LoopNode *node = malloc(sizeof(LoopNode));
	if (node == NULL) {
		return -1;
	}
	node->val = value;
	node->next = link_loop->rear->next;
	link_loop->rear->next = node;
	link_loop->rear = node;

	++link_loop->num;

	return 0;
}

void showLinkLoopList(const LinkLoopList* link_loop) {
	LoopNode *node = link_loop->header.next;
	while (node != &link_loop->header) {
		printf("\t%d", node->val);
		node = node->next;
	}
	printf("\n");
}

int deleteLinkLoopList(LinkLoopList* link_loop, Element value) {
	LoopNode *node = &link_loop->header;

	while (node->next != &link_loop->header && node->next->val != value) {
		node = node->next;
	}
	if (node->next->val == value) {
		LoopNode *tmp = node->next;
		node->next = tmp->next;
		free(tmp);
		--link_loop->num;
	} else {
		printf("No %d element!\n", value);
	}
	return 0;
}

void destroyLinkLoopList(LinkLoopList* link_loop) {
	LoopNode *node = link_loop->header.next;
	while (node != &link_loop->header) {
		LoopNode *tmp = node;
		node = node->next;
		free(tmp);
		--link_loop->num;
	}
	printf("Table %d element!\n", link_loop->num);
}


