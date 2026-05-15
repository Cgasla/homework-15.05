#ifndef POINT_H
#define POINT_H

class Point
{
private:
    int x, y;

public:
    Point();
    Point(int x, int y);

    int getX() const;
    int getY() const;

    double operator-(const Point& other) const;
};

#endif