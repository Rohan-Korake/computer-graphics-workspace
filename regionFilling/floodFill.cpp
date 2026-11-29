#include <GLUT/glut.h>
using namespace std;

int pixels[120][120] = {0};

void floodFill(int x, int y)
{
    if (pixels[x][y] != 0)
        return;

    pixels[x][y] = 1;

    floodFill(x + 1, y);
    floodFill(x - 1, y);
    floodFill(x, y + 1);
    floodFill(x, y - 1);
}

void setup()
{
    for (int i = 30; i <= 90; i++)
    {
        pixels[i][30] = 2;
        pixels[i][90] = 2;
        pixels[30][i] = 2;
        pixels[90][i] = 2;
    }
    floodFill(60, 60);
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glPointSize(10);
    glColor3f(1, 1, 1);

    glBegin(GL_LINE_LOOP);
    glVertex2i(30, 30);
    glVertex2i(90, 30);
    glVertex2i(90, 90);
    glVertex2i(30, 90);

    glEnd();

    glColor3f(0.0f, 1.0f, 0.0f); // Lime Green
    glBegin(GL_POINTS);
    for (int i = 30; i <= 90; i++)
    {
        for (int j = 30; j <= 90; j++)
        {
            if (pixels[i][j] == 1)
                glVertex2i(i, j);
        }
    }
    glEnd();
    glFlush();
}

int init()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(1.0f, 0.0f, 0.0f);
    glClearColor(0, 0, 0, 1);
    gluOrtho2D(0, 200, 0, 200);
}

int main(int argc, char **argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 800);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Flood Fill Algorithm");
    init();
    setup();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}