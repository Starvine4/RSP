#include "LinkedList.h" 
#include <iostream>

LinkedList::LinkedList()
{
    _head = nullptr;
    _tail = nullptr;
    _length = 0;
}

void LinkedList::insertAtHead(int value){
    if (_head == nullptr)
    {
        _head = new Node(value);
        _head->setNextNode(_tail);
        _tail = _head;
        _length++;
    }else if (_tail == _head)
    {
        _head = new Node(value);
        _head->setNextNode(_tail);
        _tail->setPrevNode(_head);
        // tail will be the prev head
        _length++;
    }else{
        Node* oldHead = _head;
        _head = new Node(value);

        _head->setNextNode(oldHead);
        oldHead->setPrevNode(_head);
        _length++;
    }
}

void LinkedList::insertAtTail(int value){
    // Same base logic as insertAtHead when list is not populated
    if (_head == nullptr)
    {
        _head = new Node(value);
        _head->setNextNode(_tail);
        _tail = _head;

        _length++;
    }else if (_tail == _head)
    {
        _tail = new Node(value);
        _head->setNextNode(_tail);
        _tail->setPrevNode(_head);
        // tail will be the prev head

        _length++;
    }else{
        Node* oldTail = _tail;
        _tail = new Node(value);

        oldTail->setNextNode(_tail);
        _tail->setPrevNode(oldTail);

        _length++;
    }
}

void LinkedList::insertAtIndex(int index, int value){
    // Ends (and empty list) are handled by the functions you already have
    if (index <= 0){ 
        insertAtHead(value); 
        return; 
    }
    if (index >= _length) { 
        insertAtTail(value); 
        return; 
    }

    // Find the node currently at index, starting from the closer end
    Node* currNode;
    if (index > _length / 2)
    {
        currNode = _tail;
        for (int i = _length - 1; i > index; i--)
        {
            currNode = currNode->getPrevNode();
        }
    }
    else
    {
        currNode = _head;
        for (int i = 0; i < index; i++)
        {
            currNode = currNode->getNextNode();
        }
    }

    // Slot newNode in between prevNode and currNode
    Node* prevNode = currNode->getPrevNode();
    Node* newNode = new Node(value);
    newNode->setPrevNode(prevNode);
    newNode->setNextNode(currNode);
    prevNode->setNextNode(newNode);
    currNode->setPrevNode(newNode);
    _length++;
}

void LinkedList::print(){
    std::cout << "forward: ";
    for (Node* n = _head; n != nullptr; n = n->getNextNode())
        std::cout << n->getValue() << " ";

    std::cout << "\nbackward: ";
    for (Node* n = _tail; n != nullptr; n = n->getPrevNode())
        std::cout << n->getValue() << " ";

    std::cout << "\n\n";
}