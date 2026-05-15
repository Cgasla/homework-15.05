#include "Point.h"
#include <cmath>

Point::Point() : x(0), y(0) {}

Point::Point(int x, int y)
{
    this->x = x;
    this->y = y;
}

int Point::getX() const { return x; }
int Point::getY() const { return y; }

double Point::operator-(const Point& other) const
{
    return std::sqrt(
        (x - other.x) * (x - other.x) +
        (y - other.y) * (y - other.y)
    );
}