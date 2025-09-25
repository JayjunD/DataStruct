#ifndef LINKLIST_H
#define LINKLIST_H
#include "common.h"

// 2. 定义带头节点的链表头结构
typedef struct {
	node_t head;
	int count;
} LinkList_t;

LinkList_t *createLinkList();			// 头、插入元素
void releaseLinkList(LinkList_t *table);	// 头、元素区间都释放

int insertLinkListHeader(LinkList_t *table, Element_t val);
int insertLinkListPos(LinkList_t *table, int pos, Element_t val);

int deleteLinkListElement(LinkList_t *table, Element_t val);

void showLinkList(const LinkList_t *table);

#endif //LINKLIST_H
