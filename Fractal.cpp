//содержащим определения функций из файла Fractal.h. 
#include "Fractal.h"
#include "glut.h"
#include <cstdlib> // для rand() и srand()
#include <ctime> // для time()

//глобальные переменные
std::vector<Point> g_fractalPoints;
std::vector<Point> g_vertices;

void initializeRandom() {
    srand(static_cast<unsigned>(time(nullptr)));
}
// Выбираем случайную начальную точку из трех вершин
int getRandomIndex() {
    return rand() % 3;
}

Point getRandomVertex() {
    int index = getRandomIndex();
    switch (index) {
    case 0:
        return Point(X1, Y1);
    case 1:
        return Point(X2, Y2);
    case 2:
        return Point(X3, Y3);
    default:
        return Point(0, 0);
    }
}

void generateFractal(int iterations) {
    g_fractalPoints.clear();
    g_vertices.clear();
    // Три точки, не лежащие на одной прямой
    g_vertices.push_back(Point(X1, Y1)); // Верх (центр)
    g_vertices.push_back(Point(X2, Y2));// Левый низ
    g_vertices.push_back(Point(X3, Y3));// Правый низ
    //случайная стартовая точка
    Point currentPoint = getRandomVertex();
    
    //генерация точек фрактала
    for (int i = 0; i < iterations; i++) {
        Point vertex = getRandomVertex();
        //вычисляем середину
        currentPoint = currentPoint.midpoint(vertex);
        g_fractalPoints.push_back(currentPoint);
    }
}

void myDisplay() {
    glClear(GL_COLOR_BUFFER_BIT); // зачищаем предыдущее
    //все точки
    glColor3f(0, 0, 0);
    glPointSize(1);
    glBegin(GL_POINTS);
    for (const auto& pt : g_fractalPoints) {
        glVertex2f(pt.getX(), pt.getY());
    }
    glEnd();
    // Рисуем вершины красным цветом
    glColor3f(1, 0, 0);
    glPointSize(8);
    glBegin(GL_POINTS);
    for (const auto& vt : g_vertices) {
        glVertex2f(vt.getX(), vt.getY());
    }
    glEnd();

    glFlush();// на прорисовку
}

void myInit() {
    glClearColor(1, 1, 1, 0); // цвет фона (белый)
    glColor3f(0, 0, 0);// текущий цвет (черный)
    glPointSize(1); // размер точки
    glMatrixMode(GL_PROJECTION); // матрица проектирования
    glLoadIdentity();// единичная матрица
    gluOrtho2D(0, 640, 0, 640);// система координат
}

void myMouse(int button, int state, int x, int y) {
}