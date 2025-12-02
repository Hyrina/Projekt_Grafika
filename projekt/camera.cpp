#pragma once
#include "camera.h"

Camera cam;

CameraVector getForward() {
    float cy = cosf(cam.yaw * DEG2RAD);
    float sy = sinf(cam.yaw * DEG2RAD);
    float cp = cosf(cam.pitch * DEG2RAD);
    float sp = sinf(cam.pitch * DEG2RAD);

    return { cy * cp, sp, sy * cp };
}

CameraVector getForwardMovement() {
    float cy = cosf(cam.yaw * DEG2RAD);
    float sy = sinf(cam.yaw * DEG2RAD);

    return { cy, 0.0f, sy };
}

CameraVector getRight() {
    float yawR = (cam.yaw + 90.f) * DEG2RAD;
    return { cosf(yawR), 0.f, sinf(yawR) };
}

