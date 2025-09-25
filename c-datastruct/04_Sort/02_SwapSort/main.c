#include "bubbleSort.h"
#include "quickSort.h"
int main() {
    int n = 10000;
    SortTable *table1 = generateRandomArray(n,n,n+5000);
    SortTable *table2 = copySortTable(table1);
    SortTable *table3 = copySortTable(table1);

    testSort("quickSort", quickSort, table1);
    testSort("bubbleSortV2", bubbleSortV2, table2);
    testSort("bubbleSortV3", bubbleSortV3, table3);

    releaseSortTable(table1);
    releaseSortTable(table2);
    releaseSortTable(table3);
    return 0;
}