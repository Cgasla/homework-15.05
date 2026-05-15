#include "Triple.h"

int main()
{
    Triple<int> numbers(1, 2, 3);
    numbers.print();

    Triple<double> values(1.5, 2.7, 3.9);
    values.print();

    Triple<char> letters('A', 'B', 'C');
    letters.print();

    return 0;
}