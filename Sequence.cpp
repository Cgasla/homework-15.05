#include "Sequence.h"
#include <iostream>
using namespace std;

Sequence::Sequence()
{
    data.push_back(Point(0, 0));
    data.push_back(Point(100, 100));
}

void Sequence::print() const
{
    cout << "Sequence:\n";

    for (const auto& p : data)
    {
        cout << "(" << p.getX() << ", " << p.getY() << ")\n";
    }
}

bool Sequence::empty() const
{
    return data.empty();
}

void Sequence::processPoint(const Point& p)
{
    if (data.empty()) return;

    Point front = data.front();
    Point back = data.back();

    if ((p - front) == 0)
    {
        data.pop_front();
        return;
    }

    if ((p - back) == 0)
    {
        data.pop_back();
        return;
    }

    double dFront = p - front;
    double dBack = p - back;

    if (dFront < dBack)
    {
        data.push_front(p);
    }
    else if (dBack < dFront)
    {
        data.push_back(p);
    }
    else
    {
        data.push_front(p);
    }
}