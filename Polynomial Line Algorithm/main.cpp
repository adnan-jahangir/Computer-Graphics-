
#include <GL/glut.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0, 0.0, 0.0);
    glPointSize(3.0);

    int x1 = 100, y1 = 100;
    int x2 = 400, y2 = 300;

    float m = (float)(y2 - y1) / (x2 - x1);
    float c = y1 - m * x1;

    glBegin(GL_POINTS);

    for (int x = x1; x <= x2; x++)
    {
        float y = m * x + c;
        glVertex2i(x, (int)(y + 0.5));
    }

    glEnd();
    glFlush();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(640, 480);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("Polynomial Line Algorithm");

    glClearColor(1.0, 1.0, 1.0, 1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 640, 0, 480);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}
