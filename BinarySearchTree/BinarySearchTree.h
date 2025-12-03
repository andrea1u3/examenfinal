#ifndef BINARY_SEARCH_TREE_H
#define BINARY_SEARCH_TREE_H

#include <stack>
#include <iostream>

template <typename T>
class BinarySearchTree
{
private:

    struct Node
    {
        T data;
        Node* left;
        Node* right;

        Node(T value)
        {
            data = value;
            left = nullptr;
            right = nullptr;
        }
    };

    Node* root;

    // Funciones auxiliares
    void insertHelper(Node*& currentNode, T value);
    void deleteSubtreeRecursive(Node* currentNode);

public:
    BinarySearchTree();

    void insert(T value);

    // 👉 EJERCICIO 2
    bool searchIterative(T value);

    // 👉 EJERCICIO 3
    void deleteSubtreeByValue(T value);

    // 👉 EJERCICIO 4
    void postOrderIterative();
};

#endif
