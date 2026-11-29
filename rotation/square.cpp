
#include <iostream>
#include <GL/glut.h>
#include <cmath>

using namespace std;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(0.0f, 0.8f, 1.0f); // Neon Blue

    glBegin(GL_POLYGON);
    glVertex2i(100, 100);
    glVertex2i(200, 100);
    glVertex2i(200, 200);
    glVertex2i(100, 200);
    glEnd();

    // Rotation
    glPushMatrix();
    glRotatef(5, 0, 0, 1);

    glColor3f(0.0f, 1.0f, 0.0f); // Lime Green

    glBegin(GL_POLYGON);
    glVertex2i(100, 100);
    glVertex2i(200, 100);
    glVertex2i(200, 200);
    glVertex2i(100, 200);
    glEnd();

    glPopMatrix();

    glFlush();
}

void init()
{
    glClearColor(0, 0, 0, 0);
    gluOrtho2D(0, 600, 0, 500);
}
int main(int argc, char **argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(700, 600);
    glutCreateWindow("Rotation");

    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}