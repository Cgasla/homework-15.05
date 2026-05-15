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

    int x;
    cout << "Enter x: ";
    cin >> x;

    Sequence::insert42AfterX(vec, x);

    cout << "Result:\n";
    for (int v : vec)
        cout << v << " ";

    return 0;
}