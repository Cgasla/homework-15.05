#include "DynamicArray.h"
#include "List.h"
#include "PairTree.h"

int main()
{
    // DynamicArray
    DynamicArray<int> arr(3);

    arr.set(0, 10);
    arr.set(1, 20);
    arr.set(2, 30);

    arr.print();

    // List
    List<double> list;

    list.push_back(1.1);
    list.push_back(2.2);
    list.push_back(3.3);

    list.print();

    // PairTree
    PairTree<int, char> tree;

    tree.insert(2, 'B');
    tree.insert(1, 'A');
    tree.insert(3, 'C');

    tree.print();

    return 0;
}