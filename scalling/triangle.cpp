#include <iostream>
#include <GL/glut.h>

using namespace std;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0f, 0.5f, 0.0f); // Sunset Orange
    glBegin(GL_TRIANGLES);
    glVertex2i(100, 100);
    glVertex2i(150, 200);
    glVertex2i(200, 100);
    glEnd();

    glPushMatrix();
    glScalef(1.5, 1.5, 1);

    glColor3f(1.0f, 0.9f, 0.0f); // Bright Yellow
    glBegin(GL_TRIANGLES);
    glVertex2i(100, 100);
    glVertex2i(150, 200);
    glVertex2i(200, 100);
    glEnd();

    glPopMatrix();
    glFlush();
}

void init()
{
    glClearColor(0, 0, 0, 0);
    gluOrtho2D(0, 500, 0, 500);
}

int main(int argc, char **argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(700, 600);
    glutCreateWindow("Square Scaling");
    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}