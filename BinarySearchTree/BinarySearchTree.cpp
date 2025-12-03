#include "BinarySearchTree.h"

// Constructor
template <typename T>
BinarySearchTree<T>::BinarySearchTree()
{
    root = nullptr;
}

// Insert público
template <typename T>
void BinarySearchTree<T>::insert(T value)
{
    insertHelper(root, value);
}

// Insert auxiliar (sin aceptar repetidos)
template <typename T>
void BinarySearchTree<T>::insertHelper(Node*& currentNode, T value)
{
    if (currentNode == nullptr)
    {
        currentNode = new Node(value);
        return;
    }

    if (value < currentNode->data)
        insertHelper(currentNode->left, value);
    else if (value > currentNode->data)
        insertHelper(currentNode->right, value);
}

// ===========================
// EJERCICIO 2 – Search iterativo
// ===========================
template <typename T>
bool BinarySearchTree<T>::searchIterative(T value)
{
    Node* searchNode = root;

    while (searchNode != nullptr)
    {
        if (searchNode->data == value)
            return true;

        if (value < searchNode->data)
            searchNode = searchNode->left;
        else
            searchNode = searchNode->right;
    }

    return false;
}

// ===========================
// EJERCICIO 3 – Borrar subárbol
// post-order recursivo
// ===========================
template <typename T>
void BinarySearchTree<T>::deleteSubtreeByValue(T value)
{
    Node* currentNode = root;
    Node* parentNode = nullptr;

    while (currentNode != nullptr && currentNode->data != value)
    {
        parentNode = currentNode;
        if (value < currentNode->data)
            currentNode = currentNode->left;
        else
            currentNode = currentNode->right;
    }

    if (currentNode == nullptr)
        return;

    deleteSubtreeRecursive(currentNode);

    if (parentNode == nullptr)
        root = nullptr;
    else if (parentNode->left == currentNode)
        parentNode->left = nullptr;
    else
        parentNode->right = nullptr;
}

// Función auxiliar post-order
template <typename T>
void BinarySearchTree<T>::deleteSubtreeRecursive(Node* currentNode)
{
    if (currentNode == nullptr)
        return;

    deleteSubtreeRecursive(currentNode->left);
    deleteSubtreeRecursive(currentNode->right);

    delete currentNode;
}

// ===========================
// EJERCICIO 4 – Post-order iterativo
// ===========================
template <typename T>
void BinarySearchTree<T>::postOrderIterative()
{
    if (root == nullptr)
        return;

    std::stack<Node*> stackNodes;
    Node* currentNode = root;
    Node* previouslyVisited = nullptr;

    while (!stackNodes.empty() || currentNode != nullptr)
    {
        if (currentNode != nullptr)
        {
            stackNodes.push(currentNode);
            currentNode = currentNode->left;
        }
        else
        {
            Node* peekNode = stackNodes.top();

            if (peekNode->right != nullptr && previouslyVisited != peekNode->right)
            {
                currentNode = peekNode->right;
            }
            else
            {
                std::cout << peekNode->data << " ";
                previouslyVisited = peekNode;
                stackNodes.pop();
            }
        }
    }
}
