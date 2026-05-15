#include "SequenceUtils.h"

int main()
{
    int n;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements:" << endl;

    vector<int> numbers = readSequence<int>(n);

    cout << "Sequence:" << endl;

    printSequence(numbers);

    int result = sumEvenIndexes(numbers);

    cout << "Sum of indexes of even elements: "
         << result << endl;

    return 0;
}