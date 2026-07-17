#include <GL/gl.h>
#include <GL/glu.h>
#include <GL/glaux.h>

float x = 0.0f;
float y = 0.0f;

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    glLoadIdentity();

    glTranslatef(x, y, 0);

    glBegin(GL_LINE_LOOP);
        glVertex2f(-0.2f, -0.2f);
        glVertex2f(0.2f, -0.2f);
        glVertex2f(0.2f, 0.2f);
        glVertex2f(-0.2f, 0.2f);
    glEnd();

    glLoadIdentity();

    glTranslatef(-1.5f, 0.8f, -5);
    auxWireCube(0.5);

    glLoadIdentity();
    glTranslatef(0.0f, 0.8f, -5);
    auxWireSphere(0.3);

    glLoadIdentity();
    glTranslatef(1.5f, 0.8f, -5);
    auxWireCone(0.3, 0.7);

    glLoadIdentity();
    glTranslatef(-1.5f, -0.8f, -5);
    auxWireTorus(0.1, 0.3);

    glLoadIdentity();
    glTranslatef(0.0f, -0.8f, -5);
    auxWireTeapot(0.3);

    glLoadIdentity();
    glTranslatef(1.5f, -0.8f, -5);
    auxWireCylinder(0.3, 0.7);

    auxSwapBuffers();
}

void move_left()
{
    x -= 0.1f;
}

void move_right()
{
    x += 0.1f;
}

void move_up()
{
    y += 0.1f;
}

void move_down()
{
    y -= 0.1f;
}

void init(void)
{
    glClearColor(0, 0, 0, 1);
    glEnable(GL_DEPTH_TEST);
}

int main(int argc, char** argv)
{
    auxInitDisplayMode(AUX_DOUBLE | AUX_RGB | AUX_DEPTH);
    auxInitPosition(100, 100, 800, 600);
    auxInitWindow("Laborator4 exercitiu1");

    init();

    auxKeyFunc(AUX_LEFT, move_left);
    auxKeyFunc(AUX_RIGHT, move_right);
    auxKeyFunc(AUX_UP, move_up);
    auxKeyFunc(AUX_DOWN, move_down);

    auxMainLoop(display);

    return 0;
}