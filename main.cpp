#include "VectorUtils.h"

int main()
{
    int n;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements:" << endl;

    vector<int> numbers = readVector<int>(n);

    cout << "Vector:" << endl;

    printVector(numbers);

    return 0;
}