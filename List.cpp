#include "List.h"

template <typename T>
List<T>::List()
{
    head = nullptr;
}

template <typename T>
void List<T>::push_back(T value)
{
    Node* newNode = new Node{value, nullptr};

    if (!head)
    {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next)
        temp = temp->next;

    temp->next = newNode;
}

template <typename T>
void List<T>::print() const
{
    Node* temp = head;

    while (temp)
    {
        std::cout << temp->data << " ";
        temp = temp->next;
    }

    std::cout << std::endl;
}

template class List<int>;
template class List<double>;
template class List<char>;