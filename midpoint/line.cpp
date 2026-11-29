
#include <iostream>
#include <GL/glut.h>
#include <cmath>
using namespace std;

void drawLine(int x0, int y0, int x1, int y1)
{
    int dx = x1 - x0;
    int dy = y1 - y0;

    int d = dy - (dx / 2);

    int x = x0;
    int y = y0;

    glBegin(GL_POINTS);

    while (x <= x1)
    {
        glVertex2i(x, y);

        x++;

        if (d < 0)
        {
            d += dy;
        }
        else
        {
            y++;
            d += dy - dx;
        }
    }

    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1, 1, 1);
    glPointSize(3);

    drawLine(100, 100, 400, 250);

    glFlush();
}

void init()
{
    glClearColor(0, 0, 0, 1);
    gluOrtho2D(0, 500, 0, 500);
}

int main(int argc, char **argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutCreateWindow("Midpoint Line Algorithm");

    init();
    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}
