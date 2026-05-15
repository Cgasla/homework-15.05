#include "PairTree.h"

template <typename T1, typename T2>
PairTree<T1, T2>::PairTree()
{
    root = nullptr;
}

template <typename T1, typename T2>
void PairTree<T1, T2>::insert(T1 a, T2 b)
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

template <typename T1, typename T2>
void PairTree<T1, T2>::print(Node* node) const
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

template <typename T1, typename T2>
void PairTree<T1, T2>::print() const
{
    print(root);
}

// Явные шаблоны
template class PairTree<int, int>;
template class PairTree<int, double>;
template class PairTree<char, int>;