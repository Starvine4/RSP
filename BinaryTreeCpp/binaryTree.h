#pragma once
struct Node;

class binaryTree
{
private:
    Node* root;
    void _insert(Node*& node, int value);
    void _printInorderDFS(Node* node);
    void _BFS(Node* node);
public:
    binaryTree();
    void insert(int value){ _insert(root, value);   }
    void printInorder()  { _printInorderDFS(root);  }
    void printLevelOrder() { _BFS(root);            }
};