#ifndef MATHUTILS_H
#define MATHUTILS_H

#include <iostream>

template <class T>
class MathUtils {
public:
    T getDiff(T a, T b);
    
    T getMin(T a, T b);
    
    T getSum(T a, T b, T c, T d);
    
    void printArr(T arr[], int n);
};

#endif