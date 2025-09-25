#include <stdio.h>
#include "linkLoopList.h"

void test01() {
	LinkLoopList table;
	initLinkLoopList(&table);

	for (int i = 0; i < 10; ++i) {
		insertLinkLoopRear(&table, i + 100);
	}
	showLinkLoopList(&table);
	printf("======================\n");
	deleteLinkLoopList(&table, 106);
	showLinkLoopList(&table);

	destroyLinkLoopList(&table);
}

/* 以下是几组约瑟夫环的测试答案，包括每个被杀者的顺序编号和最后的幸存者:
 * 当n=5，k=2时，被杀者的顺序编号为2, 4, 1, 5，最后的幸存者是3。
 * 当n=10，k=3时，被杀者的顺序编号为3, 6, 9, 2, 7, 1, 8, 5, 10，最后的幸存者是4。
 * 当n=7，k=2时，被杀者的顺序编号为2, 4, 6, 1, 5, 3，最后的幸存者是7。
 * 当n=10，k=17时，最后的幸存者是3
 */
void test_Joseph() {

}

int main() {
	test01();

	return 0;
}