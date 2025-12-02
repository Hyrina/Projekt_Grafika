#include "objects.h"

void setupMaterial_Bone() {

    GLfloat mat_ambient[] = { 0.9f, 0.85f, 0.75f, 1.0f };
    GLfloat mat_diffuse[] = { 1.0f, 0.95f, 0.85f, 1.0f };
    GLfloat mat_specular[] = { 0.2f, 0.2f, 0.2f, 1.0f };
    GLfloat mat_shininess[] = { 10.0f };

    glMaterialfv(GL_FRONT, GL_AMBIENT, mat_ambient);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, mat_diffuse);
    glMaterialfv(GL_FRONT, GL_SPECULAR, mat_specular);
    glMaterialfv(GL_FRONT, GL_SHININESS, mat_shininess);
}

void setupMaterial_Black() {
    GLfloat mat_ambient[] = { 0.05f, 0.05f, 0.05f, 1.0f };
    GLfloat mat_diffuse[] = { 0.1f, 0.1f, 0.1f, 1.0f };
    GLfloat mat_specular[] = { 0.2f, 0.2f, 0.2f, 1.0f };
    GLfloat mat_shininess[] = { 10.0f };

    glMaterialfv(GL_FRONT, GL_AMBIENT, mat_ambient);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, mat_diffuse);
    glMaterialfv(GL_FRONT, GL_SPECULAR, mat_specular);
    glMaterialfv(GL_FRONT, GL_SHININESS, mat_shininess);
}

void setupMaterial_Muscle() {
    GLfloat mat_ambient[] = { 0.3f, 0.05f, 0.05f, 1.0f };
    GLfloat mat_diffuse[] = { 0.8f, 0.1f, 0.1f, 1.0f };
    GLfloat mat_specular[] = { 0.1f, 0.1f, 0.1f, 1.0f };
    GLfloat mat_shininess[] = { 5.0f };

    glMaterialfv(GL_FRONT, GL_AMBIENT, mat_ambient);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, mat_diffuse);
    glMaterialfv(GL_FRONT, GL_SPECULAR, mat_specular);
    glMaterialfv(GL_FRONT, GL_SHININESS, mat_shininess);
}

void setupMaterial_Lungs() {
    
    GLfloat mat_ambient[] = { 0.0f, 0.0f, 0.0f, 1.0f };
    GLfloat mat_diffuse[] = { 0.4f, 0.1f, 0.1f, 1.0f };
    GLfloat mat_specular[] = { 0.0f, 0.0f, 0.0f, 1.0f };
    GLfloat mat_shininess[] = { 0.0f };

    glMaterialfv(GL_FRONT, GL_AMBIENT, mat_ambient);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, mat_diffuse);
    glMaterialfv(GL_FRONT, GL_SPECULAR, mat_specular);
    glMaterialfv(GL_FRONT, GL_SHININESS, mat_shininess);
}



void drawCube() {

    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);

    float repeat = 10.0f;
    glEnable(GL_TEXTURE_2D);
    glColor3f(1.0f, 1.0f, 1.0f);

    glBindTexture(GL_TEXTURE_2D, WallTexture.getNativeHandle());

    glBegin(GL_QUADS);
    glNormal3f(-1.0f, 0.0f, 0.0f);  
    glTexCoord2f(0.f, 0.f); glVertex3f(5, 0, 10);
    glTexCoord2f(repeat, 0.f); glVertex3f(5, 0, -10);
    glTexCoord2f(repeat, repeat); glVertex3f(5, 15, -10);
    glTexCoord2f(0.f, repeat); glVertex3f(5, 15, 10);
    

    glBegin(GL_QUADS);
    glNormal3f(1.0f, 0.0f, 0.0f);  
    glTexCoord2f(0.f, 0.f); glVertex3f(-20, 0, 10);
    glTexCoord2f(repeat, 0.f); glVertex3f(-20, 0, -10);
    glTexCoord2f(repeat, repeat); glVertex3f(-20, 15, -10);
    glTexCoord2f(0.f, repeat); glVertex3f(-20, 15, 10);
    


    glBegin(GL_QUADS);
    glNormal3f(0.0f, 0.0f, -1.0f);  
    glTexCoord2f(0.f, 0.f); glVertex3f(-20, 0, 10);
    glTexCoord2f(repeat, 0.f); glVertex3f(+5, 0, 10);
    glTexCoord2f(repeat, repeat); glVertex3f(+5, 15, 10);
    glTexCoord2f(0.f, repeat); glVertex3f(-20, 15, 10);
    


    glBegin(GL_QUADS);
    glNormal3f(0.0f, 0.0f, 1.0f); 
    glTexCoord2f(0.f, 0.f); glVertex3f(-20, 0, -10);
    glTexCoord2f(repeat, 0.f); glVertex3f(+5, 0, -10);
    glTexCoord2f(repeat, repeat); glVertex3f(+5, 15, -10);
    glTexCoord2f(0.f, repeat); glVertex3f(-20, 15, -10);
    glEnd();

    //sufit
    glBindTexture(GL_TEXTURE_2D, CealingTexture.getNativeHandle());
    

    glBegin(GL_QUADS);
    glNormal3f(0.0f, -1.0f, 0.0f);  
    glTexCoord2f(0.f, 0.f); glVertex3f(-20, 15, -10);
    glTexCoord2f(repeat, 0.f); glVertex3f(+5, 15, -10);
    glTexCoord2f(repeat, repeat); glVertex3f(+5, 15, +10);
    glTexCoord2f(0.f, repeat); glVertex3f(-20, 15, +10);
    glEnd();

    //podłoga
    
    glBindTexture(GL_TEXTURE_2D, FlorTexture.getNativeHandle());

    glBegin(GL_QUADS);
    glNormal3f(0.0f, 1.0f, 0.0f);  
    glTexCoord2f(0.f, 0.f); glVertex3f(-20, -0, -10);
    glTexCoord2f(repeat, 0.f); glVertex3f(+5, -0, -10);
    glTexCoord2f(repeat, repeat); glVertex3f(+5, -0, +10);
    glTexCoord2f(0.f, repeat); glVertex3f(-20, -0, +10);
    glEnd();

    glDisable(GL_TEXTURE_2D);

}

void drawPoster(sf::Texture texture)
{
    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);
    glEnable(GL_TEXTURE_2D);
    glColor3f(1.0f, 1.0f, 1.0f);



    glBindTexture(GL_TEXTURE_2D, texture.getNativeHandle());
    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);

    glBegin(GL_QUADS);
    glNormal3f(0, 0, 1); 

    glTexCoord2f(0, 1); glVertex3f(-2.5, 1, -9.99);
    glTexCoord2f(1, 1); glVertex3f(2.5, 1, -9.99);
    glTexCoord2f(1, 0); glVertex3f(2.5, 6, -9.99);
    glTexCoord2f(0, 0); glVertex3f(-2.5, 6, -9.99);
    glEnd();


    glDisable(GL_TEXTURE_2D);
}



void drawPedestal() {

    glBegin(GL_QUADS);  // Rysujemy czworokąty (4 wierzchołki na ścianę)

    // ========================================================================
    // ŚCIANA PRZEDNIA (Z+) — patrzy w kierunku dodatnim osi Z
    // ========================================================================
    glNormal3f(0.0f, 0.0, 1.0f);  // normalna: [0,0,1] (prosto do przodu)
    glVertex3f(-0.5f, -0.5f, +0.5f);  // lewy dolny
    glVertex3f(+0.5f, -0.5f, +0.5f);  // prawy dolny
    glVertex3f(+0.5f, +0.5f, +0.5f);  // prawy górny
    glVertex3f(-0.5f, +0.5f, +0.5f);  // lewy górny

    // ========================================================================
    // ŚCIANA TYLNA (Z−)
    // ========================================================================
    glNormal3f(0.0f, 0.0f, -1.0f);
    glVertex3f(-0.5f, -0.5f, -0.5f);
    glVertex3f(-0.5f, +0.5f, -0.5f);
    glVertex3f(+0.5f, +0.5f, -0.5f);
    glVertex3f(+0.5f, -0.5f, -0.5f);

    // ========================================================================
    // ŚCIANA LEWA (X−)
    // ========================================================================
    glNormal3f(-1.0f, 0.0f, 0.0f);
    glVertex3f(-0.5f, -0.5f, -0.5f);
    glVertex3f(-0.5f, -0.5f, +0.5f);
    glVertex3f(-0.5f, +0.5f, +0.5f);
    glVertex3f(-0.5f, +0.5f, -0.5f);

    // ========================================================================
    // ŚCIANA PRAWA (X+)
    // ========================================================================
    glNormal3f(1.0f, 0.0f, 0.0f);
    glVertex3f(+0.5f, -0.5f, -0.5f);
    glVertex3f(+0.5f, +0.5f, -0.5f);
    glVertex3f(+0.5f, +0.5f, +0.5f);
    glVertex3f(+0.5f, -0.5f, +0.5f);

    // ========================================================================
    // ŚCIANA GÓRNA (Y+)
    // ========================================================================
    glNormal3f(0.0f, 1.0f, 0.0f);
    glVertex3f(-0.5f, +0.5f, -0.5f);
    glVertex3f(-0.5f, +0.5f, +0.5f);
    glVertex3f(+0.5f, +0.5f, +0.5f);
    glVertex3f(+0.5f, +0.5f, -0.5f);

    // ========================================================================
    // ŚCIANA DOLNA (Y−)
    // ========================================================================
    glNormal3f(0.0f, -1.0f, 0.0f);
    glVertex3f(-0.5f, -0.5f, -0.5f);
    glVertex3f(+0.5f, -0.5f, -0.5f);
    glVertex3f(+0.5f, -0.5f, +0.5f);
    glVertex3f(-0.5f, -0.5f, +0.5f);

    glEnd();
}