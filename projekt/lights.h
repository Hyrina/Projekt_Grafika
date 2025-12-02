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
#include "drawScrean.h"

void setupLight();
void setupLight2();
void drawLightMarker();