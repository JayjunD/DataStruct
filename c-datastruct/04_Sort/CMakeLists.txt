add_executable(InsertSort 01_InsertSort/main.c
		sortHelper.c sortHelper.h
		01_InsertSort/insertSort.c 01_InsertSort/insertSort.h)

add_executable(SwapSort 02_SwapSort/main.c
		sortHelper.c sortHelper.h
		02_SwapSort/bubbleSort.c
		02_SwapSort/bubbleSort.h
		02_SwapSort/quickSort.c
		02_SwapSort/quickSort.h)

add_executable(HeapSort 03_HeapSort/main.c
		sortHelper.c sortHelper.h
		03_HeapSort/Heap.c
		03_HeapSort/Heap.h
		03_HeapSort/HeapSort.c
		03_HeapSort/HeapSort.h
		04_MergeSort/MergeSort.c
		04_MergeSort/MergeSort.h)

add_executable(MergeSort 04_MergeSort/main.c
		04_MergeSort/MergeSort.c
		04_MergeSort/MergeSort.h
		sortHelper.c sortHelper.h)