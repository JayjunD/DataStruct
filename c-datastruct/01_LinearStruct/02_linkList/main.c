/* 需求：设计并实现一个带头节点的单向链表，实现头插法、任意位置插入法，按照值来删除某个元素，显示整个链表的数据 */
#include <stdio.h>
#include "linkList.h"
#include "chainList.h"

// ChainList_t stu1;
// 带头指针的单向链表测试
int test02() {
	ChainList_t stu1;
	initChainList(&stu1);

	for (int i = 0; i < 10; ++i) {
		insertChainListHeader(&stu1, i + 100);
	}
	showChainList(&stu1);
	insertChainListPos(&stu1, 2, 220);
	showChainList(&stu1);

	deleteChainListElement(&stu1, 104);
	showChainList(&stu1);
	destroyChainList(&stu1);
	return 0;
}

// 带头节点的单向链表测试
int test01() {
	LinkList_t* table = createLinkList();
	if (table == NULL) {
		return -1;
	}
	for (int i = 0; i < 10; ++i) {
		insertLinkListHeader(table, i + 100);
	}
	insertLinkListPos(table, 3, 300);
	showLinkList(table);
	printf("========================\n");
	deleteLinkListElement(table, 105);
	showLinkList(table);

	releaseLinkList(table);
	return 0;
}

int main() {
	test02();
	return 0;
}