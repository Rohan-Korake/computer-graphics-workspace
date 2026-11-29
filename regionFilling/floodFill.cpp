
#include <iostream>
#include <GLUT/glut.h>
using namespace std;

void floodFill(int x, int y, float oldColor[3], float newColor[3])
{
    float color[3];

    glReadPixels(x, y, 1, 1, GL_RGB, GL_FLOAT, color);

    if (color[0] == oldColor[0] &&
        color[1] == oldColor[1] &&
        color[2] == oldColor[2])
    {
        glColor3fv(newColor);
        glBegin(GL_POINTS);
        glVertex2i(x, y);
        glEnd();

        glFlush();

        floodFill(x + 1, y, oldColor, newColor);
        floodFill(x - 1, y, oldColor, newColor);
        floodFill(x, y + 1, oldColor, newColor);
        floodFill(x, y - 1, oldColor, newColor);
    }
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    // Draw rectangle
    glColor3f(1.0, 1.0, 1.0);

    glBegin(GL_LINE_LOOP);
    glVertex2i(100, 100);
    glVertex2i(300, 100);
    glVertex2i(300, 300);
    glVertex2i(100, 300);
    glEnd();

    glFlush();

    // Flood fill
    float oldColor[3] = {0.0, 0.0, 0.0};
    float newColor[3] = {1.0, 0.0, 0.0};

    floodFill(150, 150, oldColor, newColor);
}

void init()
{
    glClearColor(0.0, 0.0, 0.0, 1.0);

    gluOrtho2D(0, 500, 0, 500);
}

int main(int argc, char **argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutCreateWindow("Flood Fill Algorithm");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}
