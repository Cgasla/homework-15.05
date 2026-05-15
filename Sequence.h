#ifndef SEQUENCE_H
#define SEQUENCE_H

#include <deque>
#include "Point.h"

class Sequence
{
private:
    std::deque<Point> data;

public:
    Sequence();

    void print() const;
    bool empty() const;

    void processPoint(const Point& p);
};

#endif