#include "DynamicArray.h"
#include <iostream>
using namespace std;

template <typename T>
DynamicArray<T>::DynamicArray(int s)
{
    size = s;
    data = new T[size];
}

template <typename T>
DynamicArray<T>::~DynamicArray()
{
    delete[] data;
}

template <typename T>
void DynamicArray<T>::set(int index, T value)
{
    if (index >= 0 && index < size)
        data[index] = value;
}

template <typename T>
T DynamicArray<T>::get(int index) const
{
    return data[index];
}

template <typename T>
void DynamicArray<T>::print() const
{
    for (int i = 0; i < size; i++)
        cout << data[i] << " ";

    cout << endl;
}

template class DynamicArray<int>;
template class DynamicArray<double>;
template class DynamicArray<char>;