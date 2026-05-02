#include <windows.h>
#include <GL/gl.h>
#include <GL/glut.h>

void display (void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(0.0, 1.0, 0.0);

    glBegin(GL_POLYGON);
        glVertex3f(-0.25, -0.25, 0.0);
        glVertex3f(0.25, -0.25, 0.0);
        glVertex3f(0.25, 0.25, 0.0);
        glVertex3f(-0.25, 0.25, 0.0);
    glEnd();

    glFlush();


}

int main (int argc, char** argv)
{
    glutInit (&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Kotak OpenGL");

    glutDisplayFunc(display);

    glutMainLoop();

    return 0 ;

}


