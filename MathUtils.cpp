#include "MathUtils.h"

template <class T>
T MathUtils<T>::getDiff(T a, T b) {
    return a - b;
}

template <class T>
T MathUtils<T>::getMin(T a, T b) {
    if (a < b) {
        return a;
    } else {
        return b;
    }
}

template <class T>
T MathUtils<T>::getSum(T a, T b, T c, T d) {
    return a + b + c + d;
}

template <class T>
void MathUtils<T>::printArr(T arr[], int n) {
    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

template class MathUtils<int>;
template class MathUtils<double>;