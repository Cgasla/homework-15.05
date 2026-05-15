#include "ContainerUtils.h"

int main()
{
    int n;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements:" << endl;

    vector<int> vec = readContainer<vector<int>>(n);

    cout << "Vector:" << endl;
    printContainer(vec);

    list<int> lst = readContainer<list<int>>(n);

    cout << "List:" << endl;
    printContainer(lst);

    deque<int> deq = readContainer<deque<int>>(n);

    cout << "Deque:" << endl;
    printContainer(deq);

    return 0;
}