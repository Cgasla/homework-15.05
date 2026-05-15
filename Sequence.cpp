#include "Sequence.h"

void Sequence::insert42AfterX(std::vector<int>& vec, int x)
{
    std::vector<int> result;

    for (int i = 0; i < vec.size(); i++)
    {
        result.push_back(vec[i]);

        if (vec[i] == x)
        {
            result.push_back(42);
        }
    }

    vec = result;
}