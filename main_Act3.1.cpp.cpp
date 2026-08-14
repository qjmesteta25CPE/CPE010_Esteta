#include <iostream>
#include "Singly_ll.h"

int main() {
    SingleNode<char>* head = nullptr;
    SingleNode<char>* second = nullptr;
    SingleNode<char>* third = nullptr;
    SingleNode<char>* fourth = nullptr;

    head = new SingleNode<char>;
    second = new SingleNode<char>;
    third = new SingleNode<char>;
    fourth = new SingleNode<char>;

    head->data = 'I';
    second->data = 'T';
    third->data = 'M';
    fourth->data = 'E';

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = nullptr;

    std::cout << second << std::endl;
    std::cout << third->data << std::endl;
    std::cout << fourth << std::endl;
    std::cout << head->next << std::endl;

    std::cout << "Testing of Traversal:\n";
    listTraversal(head);

    std::cout << "Testing of sllInsertHead:\n";
    sllInsertHead('T', &head);
    listTraversal(head);

    std::cout << "Testing of sllGeneralInsert:\n";
    sllGeneralInsert('X', head->next->next);
    listTraversal(head);

    std::cout << "Testing of sllInsertEnd:\n";
    sllInsertEnd('S', &head);
    listTraversal(head);

    std::cout << "Testing of Deleting nodes:\n";
    sllDeleteNode('S', &head);
    listTraversal(head);

    sllDeleteNode('T', &head);
    listTraversal(head);

    sllDeleteNode('X', &head);
    listTraversal(head);

    std::cout << "Testing of Deleting the List:\n";
    sllDeleteList(&head);
    listTraversal(head);

    return 0;
}