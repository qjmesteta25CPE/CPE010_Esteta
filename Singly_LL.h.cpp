#ifndef SINGLY_LL_H
#define SINGLY_LL_H

#include <iostream>

// Node Structure Definition
template <typename T>
struct SingleNode {
    T data;
    SingleNode<T>* next;
};

// Function to traverse and display the linked list
template <typename T>
void listTraversal(SingleNode<T>* head) {
    while (head != nullptr) {
        std::cout << head->data;
        if (head->next != nullptr) {
            std::cout << " -> ";
        }
        head = head->next;
    }
    if (head == nullptr) {
        std::cout << "The list is empty";
    }
    std::cout << std::endl;
}

// Function to insert a node at the beginning (head)
template <typename T>
void sllInsertHead(T newData, SingleNode<T>** currentHead) {
    SingleNode<T>* newNode = new SingleNode<T>;
    newNode->data = newData;
    newNode->next = *currentHead;
    *currentHead = newNode;
}

// Function to insert a node after a specific node
template <typename T>
void sllGeneralInsert(T newData, SingleNode<T>* prevNode) {
    if (prevNode == nullptr) {
        std::cout << "Previous Value cannot be NULL\n";
        return;
    }
    SingleNode<T>* newNode = new SingleNode<T>;
    newNode->data = newData;
    newNode->next = prevNode->next;
    prevNode->next = newNode;
}

// Function to insert a node at the end of the list
template <typename T>
void sllInsertEnd(T newData, SingleNode<T>** head) {
    SingleNode<T>* newNode = new SingleNode<T>;
    SingleNode<T>* currentNode = *head;
    newNode->data = newData;
    newNode->next = nullptr;

    while (currentNode->next != nullptr) {
        currentNode = currentNode->next;
    }
    currentNode->next = newNode;
}

// Function to delete a specific node by value
template <typename T>
void sllDeleteNode(T numData, SingleNode<T>** head) {
    if (*head == nullptr) return;

    SingleNode<T>* currNode = *head;
    SingleNode<T>* prevNode = nullptr;

    while (currNode != nullptr && currNode->data != numData) {
        prevNode = currNode;
        currNode = currNode->next;
    }

    if (currNode == nullptr) {
        std::cout << "The Data is Not Found\n";
        return;
    }

    if (prevNode == nullptr) {
        *head = currNode->next;
    } else {
        prevNode->next = currNode->next;
    }

    delete currNode;
}

// Function to delete all nodes and clear the entire list
template <typename T>
void sllDeleteList(SingleNode<T>** head) {
    SingleNode<T>* current = *head;

    while (current != nullptr) {
        SingleNode<T>* temp = current;
        current = current->next;
        delete temp;
    }

    *head = nullptr;
}

#endif // SINGLY_LL_H