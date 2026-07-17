#include <GL/freeglut.h>

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0, 0.0, 0.0);
    glRectf(-1.0, 0.0, 0.0, 1.0);

    glColor3f(0.0, 1.0, 0.0);
    glRectf(0.0, 0.0, 1.0, 1.0);

    glColor3f(0.0, 0.0, 1.0);
    glRectf(-1.0, -1.0, 0.0, 0.0);

    glColor3f(1.0, 1.0, 0.0);
    glRectf(0.0, -1.0, 1.0, 0.0);

    glFlush();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutCreateWindow("OpenGL Exercise");

    glClearColor(0.0, 0.0, 0.0, 1.0);

    glutDisplayFunc(display);

    glutMainLoop();
    return 0;
}