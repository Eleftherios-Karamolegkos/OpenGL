#include <GL/freeglut.h>

int x = 100;
int y = 100;

int width = 400;
int height = 300;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(0,0,1);
    glRectf(x, y, x+40, y+40);

    glutSwapBuffers();
}

void mouse(int button, int state, int mousex, int mousey)
{
    if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        x = mousex;
        y = height - mousey;

        glutPostRedisplay();
    }
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(width, height);
    glutCreateWindow("Exercitiul 3");

    glClearColor(0,0,0,1);

    glutDisplayFunc(display);
    glutMouseFunc(mouse);

    glutMainLoop();
    return 0;
}