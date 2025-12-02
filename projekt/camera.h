#pragma once
#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>  
#include <SFML/OpenGL.hpp>
#include <cmath>

struct CameraVector {
    float x, y, z;
};

inline CameraVector operator+(const CameraVector& a, const CameraVector& b) {
    return { a.x + b.x, a.y + b.y, a.z + b.z };
}
inline CameraVector operator-(const CameraVector& a, const CameraVector& b) {
    return { a.x - b.x, a.y - b.y, a.z - b.z };
}
inline CameraVector operator*(const CameraVector& a, float s) {
    return { a.x * s, a.y * s, a.z * s };
}

static constexpr float PI = 3.14159265358979323846f;
static constexpr float DEG2RAD = PI / 180.f;

struct Camera {
    CameraVector pos = { 0.f, 2.0f, 0.f };   
    float yaw = -90.f;
    float pitch = 0.f;
};

 
extern Camera cam;


CameraVector getForward();
CameraVector getForwardMovement();
CameraVector getRight();


