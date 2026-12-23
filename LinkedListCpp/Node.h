#pragma once
class Node
{
private:
    int _value;
    Node* _next;
    Node* _prev;
public:
    Node(int value);
    void setPrevNode(Node* prev);
    void setNextNode(Node* next);
    Node* getPrevNode();
    Node* getNextNode();
    int getValue();
};