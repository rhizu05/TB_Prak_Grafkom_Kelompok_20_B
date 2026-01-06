#include <GL/glut.h>
#include <math.h>

float tick[3] = {0.0, 0.0, 0.0};
float angle = 0.0;
int windows[10];
int size = 0;
void drawCartecius();
void initScene();
void firstWindows();
void secondWindows();
void thirdWindows();
void fourthWindows();
void fifthWindows();
void addWindows(const char *title, void (*displayCallback)(void), void (*initCallback)(void));
void keyboard(unsigned char key, int x, int y);
void setupLighting();

int main(int argc, char **argv)
{
    glutInit(&argc, argv);

    int screenWidth = glutGet(GLUT_SCREEN_WIDTH);
    int screenHeight = glutGet(GLUT_SCREEN_HEIGHT);
    int windowWidth =  500;
    int windowHeight = 500;

    int FirstWindowPosX = 0;
    int FirstWindowPosY = 0;
    int SecondWindowPosX = screenWidth - windowWidth;
    int SecondWindowPosY = 0;
    int ThirdWindowPosX = 0;
    int ThirdWindowPosY = screenHeight - windowHeight;
    int FourthWindowPosX = screenWidth - windowWidth;
    int FourthWindowPosY = screenHeight - windowHeight;
    int FifthWindowPosX = (screenWidth - windowWidth) / 2;
    int FifthWindowPosY = (screenHeight - windowHeight) / 2;

    glutInitWindowSize(windowWidth, windowHeight); 
    glutInitWindowPosition(FirstWindowPosX, FirstWindowPosY);
    addWindows("Muhamad Ar Rasyid Rizki Oktavian", firstWindows, initScene);

    glutInitWindowSize(windowWidth, windowHeight); 
    glutInitWindowPosition(SecondWindowPosX, SecondWindowPosY);
    addWindows("2306045", secondWindows, initScene);

    glutInitWindowSize(windowWidth, windowHeight); 
    glutInitWindowPosition(ThirdWindowPosX, ThirdWindowPosY);
    addWindows("Kelas B", thirdWindows, initScene);

    glutInitWindowSize(windowWidth, windowHeight); 
    glutInitWindowPosition(FourthWindowPosX, FourthWindowPosY);
    addWindows("Informatika", fourthWindows, initScene);

    glutInitWindowSize(windowWidth, windowHeight); 
    glutInitWindowPosition(FifthWindowPosX, FifthWindowPosY);
    addWindows("Institut Teknologi Garut", fifthWindows, initScene);

    glutKeyboardFunc(keyboard);
    glutMainLoop();
    return 0;
}

void drawCartecius()
{
    glLineWidth(1.0);
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_LINES);

    glVertex3f(-50.0, 0.0, 0.0);
    glVertex3f(50.0, 0.0, 0.0);

    glVertex3f(0.0, -50.0, 0.0);
    glVertex3f(0.0, 50.0, 0.0);

    glVertex3f(0.0, 0.0, -50.0);
    glVertex3f(0.0, 0.0, 50.0);
    glEnd();
}

void initScene()
{
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glEnable(GL_DEPTH_TEST);
    glEnable(GL_COLOR_MATERIAL);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(25.0, 500.0 / 500.0, 1.0, 100.0);
    gluLookAt(10.0, 10.0, 17.0,
              0.0, 0.0, 0.0,
              0.0, 1.0, 0.0);
    glMatrixMode(GL_MODELVIEW);
    glClearColor(0.1, 0.1, 0.1, 1.0);
    setupLighting();
}

void firstWindows()
{ 
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    drawCartecius();
    glPushMatrix();
    glRotatef(tick[0] += 0.3, 1.0, 1.0, 1.0);
    glColor3f(0.7, 0.7, 0.7);
    glutSolidTorus(0.3, 2.5, 30, 30);
    glColor3f(0.9, 0.9, 0.9);
    glutWireTorus(0.5, 2.5, 30, 30);

    glPopMatrix();
    glutSwapBuffers();
    glutPostRedisplay();
}

void secondWindows()
{ // Tidak memakai {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    drawCartecius();
    glPushMatrix();
    glRotatef(tick[1] += 0.5, 1.0, 0.0, 1.0);
    glColor3f(0.7, 0.7, 0.7);
    glutSolidCone(1.0, 2.0, 20, 20);
    glColor3f(0.9, 0.9, 0.9);
    glutWireCone(1.3, 2.3, 20, 20);

    glPopMatrix();
    glutSwapBuffers();
    glutPostRedisplay();
}

void thirdWindows()
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    drawCartecius(); 
    glPushMatrix();

    glRotatef(tick[2] += 0.1, 1.0, 1.0, 1.0);
    glColor3f(0.7, 0.7, 0.7);
    glScalef(1.5f, 1.5f, 1.5f);
    glutSolidDodecahedron();
    glColor3f(0.9, 0.9, 0.9);
    glScalef(1.3f, 1.3f, 1.3f);
    glutWireDodecahedron();

    glPopMatrix();
    glutSwapBuffers();
    glutPostRedisplay();
}

void fourthWindows()
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    drawCartecius(); 
    glPushMatrix();

    glRotatef(tick[2] += 0.1, 1.0, 1.0, 1.0);
    glColor3f(0.7, 0.7, 0.7);
    glScalef(2.0f, 2.0f, 2.0f);
    glutSolidOctahedron();
    glColor3f(0.9, 0.9, 0.9);
    glScalef(1.5f, 1.5f, 1.5f);
    glutWireOctahedron();

    glPopMatrix();
    glutSwapBuffers(); 
    glutPostRedisplay();
}

void fifthWindows()
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    drawCartecius();
    glPushMatrix();

    glRotatef(angle, 0, 1, 1);

    GLfloat materialSpecular[] = { 1.0, 1.0, 1.0, 1.0 };
    GLfloat materialShininess[] = { 50.0 };
    glMaterialfv(GL_FRONT, GL_SPECULAR, materialSpecular);
    glMaterialfv(GL_FRONT, GL_SHININESS, materialShininess);
    
    glColor3f(0.0, 1.0, 0.0); 
    glPushMatrix();
    glRotatef(-angle * 0.3, 0, 1, 0);  
    glutSolidTorus(0.35, 3, 50, 50);  
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0, 0.0, 0.0);  
    glTranslatef(0.0, 0.0, 0.0);  
    glutSolidCone(1.0, 2.0, 20, 20);  
    glPopMatrix();
    
    glPushMatrix();
    glColor3f(1.0, 0.0, 0.0);
    glTranslatef(0.0, 0.0, 0.0);
    glRotatef(-180, 1.0, 0.0, 0.0);  
    glutSolidCone(1.0, 2.0, 20, 20);
    glPopMatrix();

    glPopMatrix();
    
    glutSwapBuffers();
    glutPostRedisplay();
    
    angle += 0.5;
}

void addWindows(const char *title, void (*displayCallback)(void), void (*initCallback)(void))
{
    windows[size++] = glutCreateWindow(title);
    glutDisplayFunc(displayCallback);
    initCallback();
}

void keyboard(unsigned char key, int x, int y)
{
    
        if (key == 'q')
        {
            for (int i = 0; i < size; i++)
            {
                glutDestroyWindow(windows[i]);
            }
        }
    
}

void setupLighting() {
    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);

    GLfloat ambientLight[] = { 0.2f, 0.2f, 0.2f, 1.0f };
    GLfloat diffuseLight[] = { 0.8f, 0.8f, 0.8f, 1.0f };
    GLfloat specularLight[] = { 1.0f, 1.0f, 1.0f, 1.0f };
    GLfloat position[] = { 1.0f, 1.0f, 1.0f, 0.0f };

    glLightfv(GL_LIGHT0, GL_AMBIENT, ambientLight);
    glLightfv(GL_LIGHT0, GL_DIFFUSE, diffuseLight);
    glLightfv(GL_LIGHT0, GL_SPECULAR, specularLight);
    glLightfv(GL_LIGHT0, GL_POSITION, position);

    glEnable(GL_COLOR_MATERIAL);
    glColorMaterial(GL_FRONT, GL_AMBIENT_AND_DIFFUSE);
}