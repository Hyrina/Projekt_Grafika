#pragma once
#include <vector>
#include <string>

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

#include <fstream>
#include <vector>
#include <cstdint>

#include <iostream>


struct Triangle {
    float normal[3];
    float v[3][3];
};

std::vector<Triangle> loadBinarySTL(const std::string& filename);

