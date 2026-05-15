#ifndef CONTAINERUTILS_H
#define CONTAINERUTILS_H

#include <iostream>
#include <vector>
#include <list>
#include <deque>

using namespace std;

template<typename Container>
Container readContainer(int size)
{
    Container container;

    typename Container::value_type value;

    for (int i = 0; i < size; i++)
    {
        cin >> value;

        container.push_back(value);
    }

    return container;
}

template<typename Container>
void printContainer(const Container& container)
{
    for (const auto& item : container)
    {
        cout << item << " ";
    }

    cout << endl;
}

#endif