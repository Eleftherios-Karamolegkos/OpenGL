#include <GL/freeglut.h>

float x = 0;
float y = 100;
float vx = 1;

int width = 400;
int height = 300;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1,0,0);
    glRectf(x, y, x+40, y+40);

    glutSwapBuffers();
}

void update(int)
{
    x += vx;

    if (x < 0 || x > width - 40)
        vx = -vx;

    glutPostRedisplay();
    glutTimerFunc(16, update, 0); // ~60 FPS
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(width, height);
    glutCreateWindow("Exercitiul 1");

    glClearColor(0,0,0,1);

    glutDisplayFunc(display);
    glutTimerFunc(0, update, 0);

    glutMainLoop();
    return 0;
}