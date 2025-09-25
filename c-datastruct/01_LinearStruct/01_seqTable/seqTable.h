#ifndef SEQ_TABLE_H
#define SEQ_TABLE_H
// 定义一个数据空间存储类型
typedef int Element_t;

typedef struct {
	Element_t *data;			// 存储表中数据空间的首地址
	int pos;					// 指向数据空间的待插入的位置，也是空间里数据个数的表示
	int capacity;				// 表中目前最大的存储容量
} SEQTable_t;

// 表头在堆上申请，提供给其他的函数使用，需要释放的接口
SEQTable_t *createSeqTable(int n);			// 创建表头，同时申请了数据存储空间，表头在堆上
void releaseSeqTable(SEQTable_t *table);	// 释放表头，同时释放表中指向的数据存储空间

int pushbackSeqTable(SEQTable_t *table, Element_t value);		// 尾插法
int insertPosSeqTable(SEQTable_t *table, int index, Element_t value);
int deleteSeqTable(SEQTable_t *table, Element_t value);

int findSeqTable(const SEQTable_t *table, Element_t value);
void showSeqTable(const SEQTable_t *table);

#endif //SEQ_TABLE_H
