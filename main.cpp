#include <iostream>
#include "Sequence.h"

using namespace std;

int main()
{
    Sequence seq;

    while (true)
    {
        seq.print();

        if (seq.empty())
        {
            cout << "Sequence is empty. Exit.\n";
            break;
        }

        int x, y;
        cout << "Enter point (x y): ";
        cin >> x >> y;

        Point p(x, y);
        seq.processPoint(p);
    }

    return 0;
}