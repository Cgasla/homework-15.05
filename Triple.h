#ifndef TRIPLE_H
#define TRIPLE_H

#include <iostream>

template <typename T>
class Triple
{
private:
    T first;
    T second;
    T third;

public:
    Triple(T a, T b, T c);

    void print() const;

    T getFirst() const;
    T getSecond() const;
    T getThird() const;
};

#endif