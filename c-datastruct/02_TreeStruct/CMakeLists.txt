add_executable(BTreeTravel 01_BinaryTreeTravel/main.c
        01_BinaryTreeTravel/binaryTree.c
        01_BinaryTreeTravel/binaryTree.h
        01_BinaryTreeTravel/arrayStack.c
        01_BinaryTreeTravel/arrayStack.h
)

add_executable(ThreadedBTree
        02_ThreadedBTree/main.c
        02_ThreadedBTree/ThreadedBTree.c
        02_ThreadedBTree/ThreadedBTree.h)

add_executable(BinarySearchTree
        03_BinarySearchTree/main.c
        03_BinarySearchTree/binarySearchTree.c
        03_BinarySearchTree/binarySearchTree.h)

add_executable(AVLTree
        04_AVLTree/main.c
        04_AVLTree/avlTree.c
        04_AVLTree/avlTree.h)

add_executable(UnionFindSet
        05_UnionFindSet/main.c
        05_UnionFindSet/QuickFind.c
        05_UnionFindSet/QuickFind.h
        05_UnionFindSet/common.h
        05_UnionFindSet/QuickUnion.c
        05_UnionFindSet/QuickUnion.h)
target_compile_definitions(UnionFindSet PRIVATE PATH_COMPRESS)

add_executable(HuffmanTree
        06_HuffmanTree/main.c
        06_HuffmanTree/huffmanTree.c
        06_HuffmanTree/huffmanTree.h)