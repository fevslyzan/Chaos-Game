//содержащим определение класса Point; 
#ifndef POINT_H // Если POINT_H еще не определено
#define POINT_H  // То определить POINT_H

class Point {
private: // Координаты точки
    float x;
    float y;

public:
    Point();
    Point(float xCoord, float yCoord);

    float getX() const;
    float getY() const;
    void setX(float xCoord);
    void setY(float yCoord);
    // Метод для вычисления середины с другой точкой
    Point midpoint(const Point& other) const;
};

#endif 
