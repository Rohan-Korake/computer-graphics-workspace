#include <iostream>
#include <GL/glut.h>
using namespace std;

int xmin = 100, ymin = 100, xmax = 400, ymax = 300;

int getCode(int x, int y)
{
    int code = 0;
    if (x < xmin)
        code |= 1;
    if (x > xmax)
        code |= 2;
    if (y < ymin)
        code |= 4;
    if (y > ymax)
        code |= 8;
    return code;
}

void cohenSutherland(int x1, int y1, int x2, int y2)
{
    int c1 = getCode(x1, y1);
    int c2 = getCode(x2, y2);
    bool accept = false;

    while (true)
    {
        if (c1 == 0 && c2 == 0)
        {
            accept = true;
            break;
        }
        else if (c1 & c2)
        {
            break;
        }
        else
        {
            int code = c1 ? c1 : c2;
            int x, y;

            if (code & 8) // TOP
            {
                x = x1 + (x2 - x1) * (ymax - y1) / (y2 - y1);
                y = ymax;
            }
            else if (code & 4) // BOTTOM
            {
                x = x1 + (x2 - x1) * (ymin - y1) / (y2 - y1);
                y = ymin;
            }
            else if (code & 2) // RIGHT
            {
                y = y1 + (y2 - y1) * (xmax - x1) / (x2 - x1);
                x = xmax;
            }
            else if (code & 1) // LEFT
            {
                y = y1 + (y2 - y1) * (xmin - x1) / (x2 - x1);
                x = xmin;
            }

            if (code == c1)
            {
                x1 = x;
                y1 = y;
                c1 = getCode(x1, y1);
            }

            else
            {
                x2 = x;
                y2 = y;
                c2 = getCode(x2, y2);
            }
        }
    }

    if (accept)
    {
        glColor3f(0, 1, 0);
        glBegin(GL_LINES);
        glVertex2i(x1, y1);
        glVertex2i(x2, y2);
        glEnd();
    }
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1, 1, 1);
    glBegin(GL_LINE_LOOP);
    glVertex2i(xmin, ymin);
    glVertex2i(xmax, ymin);
    glVertex2i(xmax, ymax);
    glVertex2i(xmin, ymax);
    glEnd();

    glColor3f(1, 0, 0);
    glBegin(GL_LINES);
    glVertex2i(50, 150);
    glVertex2i(450, 250);
    glEnd();

    cohenSutherland(50, 150, 450, 250);
    glFlush();
}

int init()
{
    gluOrtho2D(0, 500, 0, 400);
    glClearColor(0, 0, 0, 1);
}

int main(int argc, char **argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 400);
    glutCreateWindow("Cohen Sutherland Line Clipping");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
