
#include <GL/glut.h>

int trans = 0;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();

    if (trans == 1)
        glTranslatef(0.5, 0.3, 0);
    else if (trans == 2)
        glRotatef(45, 0, 0, 1);
    else if (trans == 3)
        glScalef(1.5, 1.5, 1);

    glColor3f(0, 1, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2f(0, 0.6);
    glVertex2f(-0.5, 0.2);
    glVertex2f(-0.4, -0.4);
    glVertex2f(0.4, -0.4);
    glVertex2f(0.5, 0.2);
    glEnd();

    glFlush();
}

void keyboard(unsigned char key, int x, int y)
{
    if (key == 'c' || key == 'C') trans = 1;
    if (key == 'r' || key == 'R') trans = 2;
    if (key == 's' || key == 'S') trans = 3;
    if (key == '0') trans = 0;
    glutPostRedisplay();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(640, 480);
    glutCreateWindow("Polygon Transformation");

    glClearColor(0, 0, 0, 1);
    gluOrtho2D(-2, 2, -2, 2);

    glutDisplayFunc(display);
    glutKeyboardFunc(keyboard);
    glutMainLoop();
    return 0;
}
