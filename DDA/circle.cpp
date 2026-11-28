#include <GL/gl.h>
#include <cmath>
#include <GLUT/glut.h>
#include <cstdlib>
using namespace std;

int xc = 250, yc = 250, r = 100;

void drawCirclePoint(int xc, int yc, int x, int y)
{
    glVertex2i(xc + x, yc + y);
    glVertex2i(xc - x, yc + y);
    glVertex2i(xc + x, yc - y);
    glVertex2i(xc - x, yc - y);
    glVertex2i(xc + y, yc + x);
    glVertex2i(xc - y, yc + x);
    glVertex2i(xc + y, yc - x);
    glVertex2i(xc - y, yc - x);
}

void drawCircle(int xc, int yc, int r)
{
    float step = 1.0f / r;
    float x = 0.0f;
    float y = r;

    glBegin(GL_POINTS);
    while (x <= y)
    {
        drawCirclePoint(xc, yc, round(x), round(y));

        float nextX = x + step * y;
        float nextY = y - step * x;

        x = nextX;
        y = nextY;
    }
    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    drawCircle(xc, yc, r);
    glFlush();
}

void init()
{
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    glColor3f(1.0f, 0.0f, 0.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 500, 0, 500);
    glPointSize(2.0f);
}

int main(int argc, char **argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 800);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Sample");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}