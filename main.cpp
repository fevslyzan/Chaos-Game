//содержащим функцию main и вызовы основных функций; 
#include "Fractal.h"
#include "glut.h"

#pragma comment(lib, "glut32.lib")   
#pragma comment(lib, "opengl32.lib")
#pragma comment(lib, "glu32.lib")

int main(int argc, char** argv) {
    initializeRandom();
    generateFractal(50000); //генерация точек фрактала(50000 итераций)

    glutInit(&argc, argv);  //инициализируем glut
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB); //устанавливаем режим дисплея
    glutInitWindowSize(640, 640);  //устанавливаем размер окна
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Lab1");

    myInit();

    glutDisplayFunc(myDisplay);  //регистрируем функции обратного вызова
    glutMouseFunc(myMouse);

    glutMainLoop();  //входим в бесконечный цикл

    return 0;
}