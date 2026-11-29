#include <GL/gl.h>
#include <cmath>
#include <GLUT/glut.h>
#include <cstdlib>
using namespace std;

int xc = 250, yc = 250, r = 100;

void drawCircle(int xc, int yc, int r)
{
    float x;
    float y;
    float angle;

    glBegin(GL_POINTS);
    for (angle = 0; angle <= 360; angle++)
    {
        x = xc + r * cos(angle * 3.14156 / 180);
        y = yc + r * sin(angle * 3.14156 / 180);
        glVertex2i(x, y);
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