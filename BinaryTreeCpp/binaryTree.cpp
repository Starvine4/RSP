#include <iostream>
#include "binaryTree.h"
#include <queue>

struct Node
{
    int value;
    Node* left = nullptr;
    Node* right = nullptr;
};

binaryTree::binaryTree()
{
    root = nullptr;
}

void binaryTree::_insert(Node*& root, int value){
    if (root == nullptr)
    {
        root = new Node;
        root->value = value;
        return;
    }

    if(value < root->value){
        _insert(root->left, value);
    }else{
        _insert(root->right, value);
    }
}

void binaryTree::_printInorderDFS(Node* root){
    if (root == nullptr)
    {
        return;
    }

    _printInorderDFS(root->left);
    std::cout << root->value << std::endl;
    _printInorderDFS(root->right);
}

void binaryTree::_BFS(Node* root){
    if (root == nullptr)
    {
        return;
    }

    std::queue<Node*> q;
    q.push(root);

    while (!q.empty())
    {
        Node* node = q.front();
        q.pop();
        std::cout << node->value << std::endl;

        if (node->left != nullptr)
        {
            q.push(node->left);
        }
        if (node->right != nullptr)
        {
            q.push(node->right);
        }
    }
}