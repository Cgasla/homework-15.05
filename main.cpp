#include <iostream>
#include "MathUtils.h"

using namespace std;

int main() {
    MathUtils<int> math;

    int x = 15;
    int y = 5;

    cout << "Difference (15 and 5): " << math.getDiff(x, y) << endl;

    cout << "Minimum (15 and 5): " << math.getMin(x, y) << endl;

    cout << "Sum (1, 2, 3, 4): " << math.getSum(1, 2, 3, 4) << endl;

    int arr[6] = {10, 20, 30, 40, 50, 60};
    int size = 6;

    cout << "Array elements: ";
    math.printArr(arr, size);

    return 0;
}