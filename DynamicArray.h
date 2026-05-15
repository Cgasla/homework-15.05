#ifndef DYNAMICARRAY_H
#define DYNAMICARRAY_H

#include <iostream>

template<typename T>
class DynamicArray
{
private:
    T* data;
    int size;

public:
    DynamicArray(int s)
    {
        size = s;
        data = new T[size];
    }

    ~DynamicArray()
    {
        delete[] data;
    }

    void set(int index, T value)
    {
        if (index >= 0 && index < size)
            data[index] = value;
    }

    T get(int index) const
    {
        return data[index];
    }

    void print() const
    {
        for (int i = 0; i < size; i++)
            std::cout << data[i] << " ";

        std::cout << std::endl;
    }
};

#endif