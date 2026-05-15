#include <iostream>
#include <vector>
#include "Sequence.h"

using namespace std;

int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    vector<int> vec(n);

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
        cin >> vec[i];

    int k;
    cout << "Enter k: ";
    cin >> k;

    Sequence::removeEachKth(vec, k);

    cout << "Result:\n";
    for (int x : vec)
        cout << x << " ";

    return 0;
}