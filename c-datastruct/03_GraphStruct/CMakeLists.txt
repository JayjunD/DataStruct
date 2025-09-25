add_executable(MatrixGraph 01_MatrixGraph/main.c
        01_MatrixGraph/matrixGraph.c
        01_MatrixGraph/matrixGraph.h)

add_executable(adjacencyList 02_AdjacencyList/main.c
        02_AdjacencyList/adjacencyList.c
        02_AdjacencyList/adjacencyList.h
)

add_executable(crossLinkGraph
        03_CrossLinkGraph/main.c
        03_CrossLinkGraph/crossLinkGraph.c
        03_CrossLinkGraph/crossLinkGraph.h)

add_executable(adjacencyMultiList
        04_AdjacencyMultiList/main.c
        04_AdjacencyMultiList/adjacencyMultiList.c
        04_AdjacencyMultiList/adjacencyMultiList.h)

add_executable(MiniTree 05_MiniTree/main.c
        05_MiniTree/Kruskal.c
        05_MiniTree/Kruskal.h
        05_MiniTree/common.h
        01_MatrixGraph/matrixGraph.h
        01_MatrixGraph/matrixGraph.c
        05_MiniTree/Prim.c
        05_MiniTree/Prim.h)
target_include_directories(MiniTree PRIVATE "01_MatrixGraph")

add_executable(ShortPath 06_ShortPath/main.c
        06_ShortPath/DijkstraShortPath.c
        06_ShortPath/DijkstraShortPath.h
        01_MatrixGraph/matrixGraph.h
        01_MatrixGraph/matrixGraph.c)
target_include_directories(ShortPath PRIVATE "01_MatrixGraph")

add_executable(TopSort 07_TopSort/main.c
        07_TopSort/TopSort.c
        07_TopSort/TopSort.h
        02_AdjacencyList/adjacencyList.c
        02_AdjacencyList/adjacencyList.h)
target_include_directories(TopSort PRIVATE "02_AdjacencyList")

add_executable(KeyPath 08_KeyPath/main.c
        08_KeyPath/keyPath.c
        08_KeyPath/keyPath.h
        02_AdjacencyList/adjacencyList.c
        02_AdjacencyList/adjacencyList.h)
target_include_directories(KeyPath PRIVATE "02_AdjacencyList")