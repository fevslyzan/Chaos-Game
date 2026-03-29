//содержащим объявления всех остальных функций программы; 
#ifndef FRACTAL_H
#define FRACTAL_H

#include "Point.h"
#include <vector>

const float X1 = 320.0f;
const float Y1 = 550.0f;
const float X2 = 70.0f;
const float Y2 = 70.0f;
const float X3 = 570.0f;
const float Y3 = 70.0f;

extern std::vector<Point> g_fractalPoints; // Функция для инициализации трех вершин (начальных точек)
extern std::vector<Point> g_vertices;// Функция для генерации фрактала

void initializeRandom();
int getRandomIndex();
Point getRandomVertex();
void generateFractal(int iterations);
void myDisplay();
void myInit(); // Функция инициализации OpenGL
void myMouse(int button, int state, int x, int y);

#endif
