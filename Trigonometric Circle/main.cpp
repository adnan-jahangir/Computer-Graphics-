
#include <GL/glut.h>
#include <cmath>

#define PI 3.14159265

int xc = 320, yc = 240, r = 100;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(0, 1, 0);

    glBegin(GL_POINTS);

    for (int angle = 0; angle <= 360; angle++)
    {
        float rad = angle * PI / 180.0;

        int x = (int)(r * cos(rad) + 0.5);
        int y = (int)(r * sin(rad) + 0.5);

        glVertex2i(xc + x, yc + y);
    }

    glEnd();
    glFlush();
}

void init()
{
    glClearColor(0, 0, 0, 1);
    gluOrtho2D(0, 640, 0, 480);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(640, 480);
    glutCreateWindow("Trigonometric Circle Algorithm");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
