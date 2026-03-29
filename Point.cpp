//содержащим определения методов класса Point; 
#include "Point.h"
// Конструктор по умолчанию
Point::Point() : x(0), y(0) {}
// Конструктор с параметрами
Point::Point(float xCoord, float yCoord) : x(xCoord), y(yCoord) {}

float Point::getX() const {
    return x;
}

float Point::getY() const {
    return y;
}

void Point::setX(float xCoord) {
    x = xCoord;
}

void Point::setY(float yCoord) {
    y = yCoord;
}
// Вычисление середины отрезка между текущей точкой и другой
Point Point::midpoint(const Point& other) const {
    // Здесь создается временная точка с вычисленными координатами
    return Point((x + other.x) / 2, (y + other.y) / 2);
}