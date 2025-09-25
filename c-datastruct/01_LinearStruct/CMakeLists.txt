add_executable(seqTable 01_seqTable/main.c
		01_seqTable/seqTable.c
		01_seqTable/seqTable.h)

add_executable(linkList 02_linkList/main.c 02_linkList/linkList.c
		02_linkList/chainList.c
		02_linkList/chainList.h
		02_linkList/common.h)

add_executable(ListLoop
		03_LinkLoop/main.c
		03_LinkLoop/linkLoopList.c
		03_LinkLoop/linkLoopList.h)

add_executable(DoubleLoopLink
		04_DoubleLoopLink/main.c
		04_DoubleLoopLink/doubleList.c
		04_DoubleLoopLink/doubleList.h)

add_executable(Stack
		05_Stack/main.c
		05_Stack/arrayStack.c
		05_Stack/arrayStack.h
		05_Stack/linkStack.c
		05_Stack/linkStack.h
		05_Stack/common.h)

add_executable(Queue
		06_Queue/main.c
		06_Queue/arrayQueue.c
		06_Queue/arrayQueue.h
		06_Queue/linkQueue.c
		06_Queue/linkQueue.h
		06_Queue/common.h)