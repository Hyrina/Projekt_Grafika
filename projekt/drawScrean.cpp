#pragma once
#include "drawScrean.h"

sf::Texture FlorTexture;
sf::Texture CealingTexture;
sf::Texture WallTexture;
sf::Texture poster1;
sf::Texture poster2;
sf::Texture poster3;
AppState G;   

void initOpenGL() {
    if (!G.q)
        G.q = gluNewQuadric();

    glClearColor(0.15f, 0.15f, 0.18f, 1.0f);  
    glEnable(GL_DEPTH_TEST);
    glDepthFunc(GL_LEQUAL);
    glEnable(GL_TEXTURE_2D);

    glEnable(GL_LIGHTING);   
    glEnable(GL_LIGHT0);     
    glEnable(GL_LIGHT1);

    glShadeModel(GL_SMOOTH);
    glTexEnvf(GL_TEXTURE_ENV, GL_TEXTURE_ENV_MODE, GL_MODULATE);
    glLightModeli(GL_LIGHT_MODEL_TWO_SIDE, GL_FALSE);

    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);

    FlorTexture.loadFromFile("wood_floor.jpg");
    FlorTexture.setRepeated(true);
    FlorTexture.setSmooth(true);

    CealingTexture.loadFromFile("paint.jpg");
    CealingTexture.setRepeated(true);
    CealingTexture.setSmooth(true);

    WallTexture.loadFromFile("cealing.jpg");
    WallTexture.setRepeated(true);
    WallTexture.setSmooth(true);

    poster1.loadFromFile("poster1.jpg");
    poster1.setRepeated(true);
    poster1.setSmooth(true);

    poster2.loadFromFile("poster2.jpg");
    poster2.setRepeated(true);
    poster2.setSmooth(true);

    poster3.loadFromFile("poster3.jpg");
    poster3.setRepeated(true);
    poster3.setSmooth(true);
    

    glDisable(GL_CULL_FACE); 
    
}

void reshapeScreen(sf::Vector2u size) {
    glViewport(0, 0, (GLsizei)size.x, (GLsizei)size.y);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(60.0, (GLdouble)size.x / (GLdouble)size.y, 0.1, 100.0);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

void glueDeleteQuadratic(GLUquadric* q)
{
    delete q;
}

