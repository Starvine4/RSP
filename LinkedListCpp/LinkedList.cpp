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
};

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
     // Same base logic as insertAtHead when list is not populated
    if (_head == nullptr)
    {
        insertAtHead(value);
    }else if (_tail == _head)
    {
        if (index == 0)
        {
            insertAtHead(value);
        }else{
            insertAtTail(value);
        }
    }else
    {
        if (index > _length/2)
        {
            Node* currNode = _tail;
            // insert from tail
            // index is in the second half of the list
            for (int i = _length - 1; i > index; i--)
            {
                currNode = currNode->getPrevNode();
            }

            Node* newNode = new Node(value);
            newNode->setNextNode(currNode);
            newNode->setPrevNode(currNode->getPrevNode());

            currNode->setPrevNode(newNode);
        }else
        {
            Node* currNode = _head;
            // insert from head
            // index is in the first half of the list
            for (int i = 0; i < index; i++)
            {
                currNode = currNode->getNextNode();
            }

            Node* newNode = new Node(value);
            newNode->setNextNode(currNode);
            newNode->setPrevNode(currNode->getPrevNode());

            currNode->setPrevNode(newNode);
        }
    }
}
