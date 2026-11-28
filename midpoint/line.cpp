#include <iostream>
#include <GL/glut.h>
using namespace std;

void display()
{
    int x1 = 100, y1 = 100;
    int x2 = 400, y2 = 300;

    int dx = x2 - x1;
    int dy = y2 - y1;

    int d = 2 * dy - dx;

    int x = x1;
    int y = y1;

    glBegin(GL_POINTS);

    while (x <= x2)
    {
        glVertex2i(x, y);

        x++;

        if (d < 0)
        {
            d = d + 2 * dy;
        }
        else
        {
            y++;
            d = d + 2 * dy - 2 * dx;
        }
    }

    glEnd();
    glFlush();
}

int init()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    glColor3f(1.0f, 1.0f, 1.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 500, 0, 500);
    glPointSize(2.0f);
}

int main(int argc, char **argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    gluOrtho2D(0, 500, 0, 500);
    glutCreateWindow("Midpoint Line Drawing");
    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}
