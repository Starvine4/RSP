#include "Node.h" 

class LinkedList
{
private:
    Node* _head;
    Node* _tail;
    int _length;
public:
    LinkedList();
    void insertAtHead(int value);
    void insertAtTail(int value);
    void insertAtIndex(int index, int value);
    void print();
};
