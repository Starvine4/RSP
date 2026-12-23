#include "binaryTree.h"
#include <iostream>

int main(){
    binaryTree tree;
    int v[5] = {5, 3, 8, 1, 4};
    for (int i = 0; i < 5; i++){
        tree.insert(v[i]);
    } 

    std::cout << "--- DFS ---" << std::endl;
    tree.printInorder();   // 1 3 4 5 8
    std::cout << "--- BFS ---" << std::endl;
    tree.printLevelOrder();// 5 3 8 1 4
}