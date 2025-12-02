#pragma once
#include "lights.h"


void setupLight()
{
    GLfloat light_pos[] = { G.lightX, G.lightY, G.lightZ, 1.0f };
    GLfloat light_diffuse[] = { 0.5f, 0.5f, 0.5f, 1.0f };  
    GLfloat light_ambient[] = { 0.2f, 0.2f, 0.2f, 1.0f }; 
    GLfloat light_specular[] = { 0.3f, 0.3f, 0.3f, 1.0f };
    

    glLightfv(GL_LIGHT0, GL_POSITION, light_pos);     
    glLightfv(GL_LIGHT0, GL_DIFFUSE, light_diffuse); 
    glLightfv(GL_LIGHT0, GL_AMBIENT, light_ambient); 
    glLightfv(GL_LIGHT0, GL_SPECULAR, light_specular);

    gluQuadricNormals(G.q, GLU_SMOOTH);
}


void setupLight2()
{
    GLfloat light_pos[] = { G.lightX, G.lightY-5, G.lightZ-5, 0.0f };
    GLfloat light_diffuse[] = { 0.3f, 0.3f, 0.6f, 1.0f };  
    GLfloat light_ambient[] = { 0.2f, 0.2f, 0.2f, 1.0f };  
    GLfloat light_specular[] = { 0.5f, 0.5f, 1.0f, 1.0f };

    glLightfv(GL_LIGHT1, GL_POSITION, light_pos);     
    glLightfv(GL_LIGHT1, GL_DIFFUSE, light_diffuse); 
    glLightfv(GL_LIGHT1, GL_AMBIENT, light_ambient); 
    glLightfv(GL_LIGHT1, GL_SPECULAR, light_specular);

    gluQuadricNormals(G.q, GLU_SMOOTH);
}

void drawLightMarker() {
   
    glPushMatrix();
    glPushAttrib(GL_LIGHTING_BIT);  
    glDisable(GL_LIGHTING);

    glTranslatef(G.lightX, G.lightY, G.lightZ);

    glColor3f(1.0f, 1.0f, 0.0f);  
    GLUquadric* quad = gluNewQuadric();
    gluSphere(quad, 0.1, 10, 10);  
    gluDeleteQuadric(quad);

    glPopAttrib();
    glPopMatrix();
    glEnable(GL_LIGHTING);
}

