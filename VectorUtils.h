#ifndef VECTORUTILS_H
#define VECTORUTILS_H

#include <iostream>
#include <vector>

using namespace std;

template<typename T>
vector<T> readVector(int size)
{
    vector<T> vec;

    T value;

    for (int i = 0; i < size; i++)
    {
        cin >> value;
        vec.push_back(value);
    }

    return vec;
}

template<typename T>
void printVector(const vector<T>& vec)
{
    for (const T& item : vec)
    {
        cout << item << " ";
    }

    cout << endl;
}

#endif