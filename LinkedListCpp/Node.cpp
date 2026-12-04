#include "Node.h";

Node::Node(int value)
{
    _value = value;
}

void Node::setNextNode(Node* next){
    _next = next;
}

void Node::setPrevNode(Node* prev){
    _prev = prev;
}

Node* Node::getNextNode(){
    return _next;
}

Node* Node::getPrevNode(){
    return _prev;
}