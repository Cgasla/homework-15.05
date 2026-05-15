#ifndef SEQUENCEUTILS_H
#define SEQUENCEUTILS_H

#include <iostream>
#include <vector>

using namespace std;

template<typename T>
vector<T> readSequence(int size)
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
void printSequence(const vector<T>& vec)
{
    for (const T& item : vec)
    {
        cout << item << " ";
    }

    cout << endl;
}

template<typename T>
int sumEvenIndexes(const vector<T>& vec)
{
    int sum = 0;

    for (int i = 0; i < vec.size(); i++)
    {
        if (vec[i] % 2 == 0)
        {
            sum += i;
        }
    }

    return sum;
}

#endif