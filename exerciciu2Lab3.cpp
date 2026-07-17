#include <GL/freeglut.h>

float x = 50, y = 50;
float vx = 1, vy = 1;

int width = 400;
int height = 300;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(0,1,0);
    glRectf(x, y, x+40, y+40);

    glutSwapBuffers();
}

void update(int)
{
    x += vx;
    y += vy;

    if (x < 0 || x > width-40) vx = -vx;
    if (y < 0 || y > height-40) vy = -vy;

    glutPostRedisplay();
    glutTimerFunc(16, update, 0);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(width, height);
    glutCreateWindow("Exercitiul 2");

    glClearColor(0,0,0,1);

    glutDisplayFunc(display);
    glutTimerFunc(0, update, 0);

    glutMainLoop();
    return 0;
}