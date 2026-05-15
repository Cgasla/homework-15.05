#include "Triple.h"

template <typename T>
Triple<T>::Triple(T a, T b, T c)
{
    first = a;
    second = b;
    third = c;
}

template <typename T>
void Triple<T>::print() const
{
    std::cout << "("
              << first << ", "
              << second << ", "
              << third << ")"
              << std::endl;
}

template <typename T>
T Triple<T>::getFirst() const
{
    return first;
}

template <typename T>
T Triple<T>::getSecond() const
{
    return second;
}

template <typename T>
T Triple<T>::getThird() const
{
    return third;
}

template class Triple<int>;
template class Triple<double>;
template class Triple<char>;