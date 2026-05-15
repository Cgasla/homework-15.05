#ifndef PAIRTREE_H
#define PAIRTREE_H

#include <iostream>

template<typename T1, typename T2>
class PairTree
{
private:
    struct Node
    {
        T1 first;
        T2 second;

        Node* left;
        Node* right;
    };

    Node* root;

    void print(Node* node) const
    {
        if (!node)
            return;

        print(node->left);

        std::cout << "("
                  << node->first
                  << ", "
                  << node->second
                  << ")" << std::endl;

        print(node->right);
    }

public:
    PairTree()
    {
        root = nullptr;
    }

    void insert(T1 a, T2 b)
    {
        Node* newNode = new Node{a, b, nullptr, nullptr};

        if (!root)
        {
            root = newNode;
            return;
        }

        Node* temp = root;

        while (true)
        {
            if (a < temp->first)
            {
                if (!temp->left)
                {
                    temp->left = newNode;
                    break;
                }

                temp = temp->left;
            }
            else
            {
                if (!temp->right)
                {
                    temp->right = newNode;
                    break;
                }

                temp = temp->right;
            }
        }
    }

    void print() const
    {
        print(root);
    }
};

#endif