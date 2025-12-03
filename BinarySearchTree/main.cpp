#include "BinarySearchTree.h"

int main()
{
    BinarySearchTree<int> tree;

    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);

    tree.searchIterative(30);
    tree.postOrderIterative();
    tree.deleteSubtreeByValue(30);

    return 0;
}
