#include "LinkedList.h"

int main(){
    LinkedList list;

    list.insertAtTail(20);      // empty list
    list.insertAtHead(10);
    list.insertAtTail(40);
    list.print();               // 10 20 40

    list.insertAtIndex(2, 30);  // middle, from tail
    list.insertAtIndex(0, 5);   // start
    list.insertAtIndex(5, 50);  // end
    list.insertAtIndex(1, 7);   // middle, from head
    list.print();               // 5 7 10 20 30 40 50

    return 0;
}