#ifndef CHAIN_LIST_H
#define CHAIN_LIST_H
#include "common.h"

// 2. 定义带头指针的链表头结构
typedef struct {
	node_t *header;
	int count;
} ChainList_t;

// 3. 链表头放到数据区，放到全局变量
void initChainList(ChainList_t *table);
void destroyChainList(ChainList_t *table);		// 销毁该链表的元素区域，头不管

int insertChainListHeader(ChainList_t *table, Element_t val);
int insertChainListPos(ChainList_t *table, int pos, Element_t val);

int deleteChainListElement(ChainList_t *table, Element_t val);

void showChainList(const ChainList_t *table);
#endif //CHAIN_LIST_H
