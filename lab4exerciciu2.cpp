#include <GL/freeglut.h>

void display() {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    glLoadIdentity();

    glTranslatef(-2.0f, 1.5f, -6);
    glutWireCube(0.8);

    glLoadIdentity();
    glTranslatef(0.0f, 1.5f, -6);
    glutWireSphere(0.5, 20, 20);

    glLoadIdentity();
    glTranslatef(2.0f, 1.5f, -6);
    glutWireCone(0.5, 1.0, 20, 20);

    glLoadIdentity();
    glTranslatef(-2.0f, -1.5f, -6);
    glutWireTorus(0.2, 0.5, 20, 20);

    glLoadIdentity();
    glTranslatef(0.0f, -1.5f, -6);
    glutWireTeapot(0.5);

    glLoadIdentity();
    glTranslatef(2.0f, -1.5f, -6);
    glutWireDodecahedron();

    glutSwapBuffers();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);

    glutInitWindowSize(800, 600);
    glutCreateWindow("Laborator4 exercitiu2");

    glEnable(GL_DEPTH_TEST);

    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}