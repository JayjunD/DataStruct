#include <stdio.h>
#include "seqTable.h"

void test01() {
	SEQTable_t* table1 = createSeqTable(5);
	if (table1 == NULL) {
		return;
	}
	for (int i = 0; i < 5; ++i) {
		pushbackSeqTable(table1, 100 + i);
	}
	pushbackSeqTable(table1, 300);
	showSeqTable(table1);

	releaseSeqTable(table1);
}

void test02() {
	SEQTable_t* table1 = createSeqTable(5);
	if (table1 == NULL) {
		return;
	}
	for (int i = 0; i < 5; ++i) {
		insertPosSeqTable(table1, 0, 500 + i);
	}
	insertPosSeqTable(table1, 0, 800);
	insertPosSeqTable(table1, 5, 800);

	showSeqTable(table1);

	releaseSeqTable(table1);
}

int main() {
	test02();
	return 0;
}
