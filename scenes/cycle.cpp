#include <GL/glut.h>
#include <cmath>
#include <iostream>

// DDA Line Drawing Algorithm
void drawDDA(int x1, int y1, int x2, int y2)
{
    int dx = x2 - x1;
    int dy = y2 - y1;
    int steps = abs(dx) > abs(dy) ? abs(dx) : abs(dy);

    float xInc = dx / (float)steps;
    float yInc = dy / (float)steps;

    float x = x1;
    float y = y1;

    glBegin(GL_POINTS);
    for (int i = 0; i <= steps; i++)
    {
        glVertex2i(round(x), round(y));
        x += xInc;
        y += yInc;
    }
    glEnd();
}

// Helper function to plot 8-way symmetric points for the circle
void drawSymmetricPoints(int xc, int yc, int x, int y)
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

// Midpoint Circle Drawing Algorithm
void drawCircle(int xc, int yc, int r)
{
    int x = 0;
    int y = r;
    int p = 1 - r;

    glBegin(GL_POINTS);
    drawSymmetricPoints(xc, yc, x, y);

    while (x < y)
    {
        x++;
        if (p < 0)
        {
            p += 2 * x + 1;
        }
        else
        {
            y--;
            p += 2 * (x - y) + 1;
        }
        drawSymmetricPoints(xc, yc, x, y);
    }
    glEnd();
}

// Function to assemble the bicycle structure
void drawBicycle()
{
    glPointSize(2.0f);

    // Coordinates for bicycle parts
    int backWheelX = -120, backWheelY = -50, wheelRadius = 50;
    int frontWheelX = 120, frontWheelY = -50;
    int crankX = 0, crankY = -50;         // Center of pedal gear
    int seatX = -40, seatY = 50;          // Seat position
    int handleX = 90, handleY = 60;       // Handlebar stem connection
    int handleTopX = 80, handleTopY = 85; // Handlebar grips

    // 1. Draw Wheels (Circles)
    glColor3f(1.0f, 1.0f, 1.0f); // White wheels
    drawCircle(backWheelX, backWheelY, wheelRadius);
    drawCircle(frontWheelX, frontWheelY, wheelRadius);

    // 2. Draw Inner Crank/Gear
    drawCircle(crankX, crankY, 12);

    // 3. Draw Frame (Lines using DDA)
    glColor3f(1.0f, 0.6f, 0.0f); // Orange frame lines

    // Back-triangle (Back wheel to Crank & Seat)
    drawDDA(backWheelX, backWheelY, crankX, crankY);
    drawDDA(crankX, crankY, seatX, seatY);
    drawDDA(seatX, seatY, backWheelX, backWheelY);

    // Front-triangle (Seat to Handlebar & Crank to Handlebar)
    drawDDA(seatX, seatY, handleX, handleY);
    drawDDA(crankX, crankY, handleX, handleY);

    // Front Fork (Handlebar to Front Wheel)
    drawDDA(handleX, handleY, frontWheelX, frontWheelY);

    // Handlebar & Seat details
    glColor3f(0.0f, 0.8f, 1.0f); // Cyan highlights for seat and handles
    drawDDA(handleX, handleY, handleTopX, handleTopY);
    drawDDA(handleTopX - 12, handleTopY, handleTopX + 12, handleTopY); // Handle bar grip
    drawDDA(seatX - 15, seatY + 5, seatX + 15, seatY + 5);             // Seat top
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    drawBicycle();
    glFlush();
}

void init()
{
    glClearColor(0.1f, 0.1f, 0.1f, 1.0f); // Dark background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-250, 250, -250, 250); // 2D coordinate space
}

int main(int argc, char **argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutInitWindowPosition(150, 150);
    glutCreateWindow("Bicycle using DDA and Midpoint Circle Algorithms");

    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}