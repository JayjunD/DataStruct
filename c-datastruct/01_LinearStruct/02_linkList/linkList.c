#include "linkList.h"
#include <stdio.h>
#include <stdlib.h>

LinkList_t* createLinkList() {
	LinkList_t* table = NULL;
	table = malloc(sizeof(LinkList_t));
	if (table == NULL) {
		return NULL;
	}
	table->head.val = 0;
	table->head.next = NULL;
	table->count = 0;

	return table;
}

void releaseLinkList(LinkList_t* table) {
	if (table) {
		node_t *p = &table->head;
		node_t *tmp;
		while (p->next) {
			tmp = p->next;
			p->next = tmp->next;
			free(tmp);
			--table->count;
		}
		printf("LinkList have %d node!\n", table->count);
		free(table);
	}
}

int insertLinkListHeader(LinkList_t* table, Element_t val) {
	node_t *p = &table->head;
	node_t *new_node = malloc(sizeof(node_t));
	if (new_node == NULL) {
		return -1;
	}
	new_node->val = val;
	new_node->next = p->next;
	p->next = new_node;

	++table->count;
	return 0;
}

int insertLinkListPos(LinkList_t* table, int pos, Element_t val) {
	// 1. 判断边界值
	if (pos < 0 || pos > table->count) {
		printf("insert pos invalid!\n");
		return -1;
	}
	// 2. 找到pos - 1索引的节点首地址
	node_t *p = &table->head;
	int index = -1;
	while (index < pos - 1) {
		p = p->next;
		++index;
	}
	if (p == NULL) {
		return -1;
	}
	node_t *new_node = malloc(sizeof(node_t));
	new_node->val = val;
	new_node->next = p->next;
	p->next = new_node;

	++table->count;
	return 0;
}

int deleteLinkListElement(LinkList_t* table, Element_t val) {
	node_t *p = &table->head;
	while (p ->next) {
		if (p->next->val == val) {
			break;
		}
		p = p->next;
	}
	if (p->next == NULL) {
		printf("Not Find!\n");
		return -1;
	}
	node_t *tmp = p->next;
	p->next = tmp->next;
	free(tmp);
	table->count--;
	return 0;
}

void showLinkList(const LinkList_t* table) {
	node_t *p = table->head.next;
	printf("link list: %d\n", table->count);
	while (p) {
		printf("%d\t", p->val);
		p = p->next;
	}
	printf("\n");
}



