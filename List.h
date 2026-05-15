#ifndef LIST_H
#define LIST_H

#include <iostream>

template<typename T>
class List
{
private:
    struct Node
    {
        T data;
        Node* next;
    };

    Node* head;

public:
    List()
    {
        head = nullptr;
    }

    void push_back(T value)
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

    void print() const
    {
        Node* temp = head;

        while (temp)
        {
            std::cout << temp->data << " ";
            temp = temp->next;
        }

        std::cout << std::endl;
    }
};

#endif