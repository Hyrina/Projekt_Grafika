#pragma once
#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/OpenGL.hpp>

#ifdef _WIN32
#include <windows.h>
#pragma comment(lib, "opengl32.lib")
#pragma comment(lib, "glu32.lib")
#include <GL/glu.h>
#else
#include <GL/glu.h>
#endif

#include <iostream>

typedef sf::Event sfe;
typedef sf::Keyboard sfk;


struct AppState {
    float lightX = -7.5;
    float lightY = 7.5f;
    float lightZ = 0.0f;
    float rotAngle = 0.0f;
    float fov = 90.0f;
    GLUquadric* q = nullptr;
};

extern AppState G;
extern sf::Texture FlorTexture;
extern sf::Texture CealingTexture;
extern sf::Texture WallTexture;
extern sf::Texture poster1;
extern sf::Texture poster2;
extern sf::Texture poster3;

void initOpenGL();
void reshapeScreen(sf::Vector2u size);
void glueDeleteQuadratic(GLUquadric* q);


