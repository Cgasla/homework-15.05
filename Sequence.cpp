#include "Sequence.h"
using namespace std;

void Sequence::removeEachKth(std::vector<int>& vec, int k)
{
    if (k <= 0) return;

    std::vector<int> result;

    for (int i = 0; i < vec.size(); i++)
    {
        if ((i + 1) % k != 0)
        {
            result.push_back(vec[i]);
        }
    }

    vec = result;
}