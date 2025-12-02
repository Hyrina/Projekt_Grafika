#pragma once
#include "drawScrean.h"
#include "camera.h"
#include "lights.h"
#include "objects.h"

#ifndef GL_BGR
#define GL_BGR 0x80E0
#endif

typedef sf::Event sfe;
typedef sf::Keyboard sfk;


void setupProjection(sf::Vector2u size)
{
    glViewport(0, 0, (GLsizei)size.x, (GLsizei)size.y);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    GLdouble aspect = (GLdouble)size.x / (GLdouble)size.y;

    gluPerspective(G.fov, aspect, 0.1, 100.1);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

}


void drawScene() {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();

    CameraVector forward = getForward();
    CameraVector center = cam.pos + forward;

    gluLookAt(
        cam.pos.x, cam.pos.y, cam.pos.z,
        cam.pos.x + forward.x,
        cam.pos.y + forward.y,
        cam.pos.z + forward.z,
        0.f, 1.f, 0.f
    );

   
    setupLight();
    setupLight2();
  
   /* if (G.showLightPosition)
    {
        drawLightMarker();
    }*/

   
    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);
    
 
    glPushMatrix();
    {
        setupMaterial_Bone();
        drawCube();
    }
    glPopMatrix();

    std::vector<Triangle> stlfile = loadBinarySTL("lungs.stl");

    glPushMatrix();
    {
        setupMaterial_Lungs();
        glTranslatef(-15.5, 1.5, 5);
        glScalef(0.3f, 0.3f, 0.3f);
        glBegin(GL_TRIANGLES);

        for (auto& t : stlfile) {

            glNormal3fv(t.normal);
            glVertex3fv(t.v[0]);
            glVertex3fv(t.v[1]);
            glVertex3fv(t.v[2]);
        }
        glEnd();
    }
    glPopMatrix();

     stlfile = loadBinarySTL("serce.stl");

    glPushMatrix();
    {
        setupMaterial_Muscle();
        glTranslatef(-5, 1.5, 5);
        glRotatef(-90,1,0,0);
        glBegin(GL_TRIANGLES);

        for (auto& t : stlfile) {
            
            glNormal3fv(t.normal);
            glVertex3fv(t.v[0]);
            glVertex3fv(t.v[1]);
            glVertex3fv(t.v[2]);
        }
        glEnd();
        }
    glPopMatrix();

    stlfile = loadBinarySTL("skull.stl");

    glPushMatrix();
    {
        setupMaterial_Bone();
        glTranslatef(-10, 1.5, 5);
        glRotatef(-90, 1, 0, 0);
        glRotatef(90, 0, 0, 1);
        glBegin(GL_TRIANGLES);

        for (auto& t : stlfile) {

            glNormal3fv(t.normal);
            glVertex3fv(t.v[0]);
            glVertex3fv(t.v[1]);
            glVertex3fv(t.v[2]);
        }
        glEnd();
    }
    glPopMatrix();

    glPushMatrix();
    {
        setupMaterial_Black();
        glTranslatef(-5, 0.5, 5);
        drawPedestal();
   

        glTranslatef(-5, 0, 0);
        drawPedestal();
    
        glTranslatef(-5, 0, 0);
        drawPedestal();
    }
    glPopMatrix();

    glPushMatrix();
    {
        setupMaterial_Black();
        glTranslatef(-5, 0.5, 5);
        drawPedestal();


        glTranslatef(-5, 0, 0);
        drawPedestal();

        glTranslatef(-5, 0, 0);
        drawPedestal();
    }
    glPopMatrix();

    glPushMatrix();
    {
        
        setupMaterial_Bone();
        drawPoster(poster1);
    

        glTranslatef(-5, 0, 0);
        setupMaterial_Bone();
        drawPoster(poster2);
   

        glTranslatef(-5, 0, 0);
        setupMaterial_Bone();
        drawPoster(poster3);
    }
    glPopMatrix();


}

int main() {

    sf::ContextSettings settings;
    settings.depthBits = 24;
    settings.stencilBits = 8;
    settings.majorVersion = 2;
    settings.minorVersion = 1;

    sf::VideoMode desktop = sf::VideoMode::getDesktopMode();

    sf::RenderWindow window(desktop,
        "Lab 4 - Lighting & Materials",
        sf::Style::Fullscreen,
        settings);

    window.setVerticalSyncEnabled(true);
    window.setMouseCursorVisible(false);    
    window.setMouseCursorGrabbed(true);

    initOpenGL();
    reshapeScreen(window.getSize());

    bool running = true;
    sf::Clock clock;

    while (running) {
        sfe event;
        float deltaTime = clock.restart().asSeconds();
    

        while (window.pollEvent(event)) {
            setupProjection(window.getSize());
            if (event.type == sfe::Closed ||
                (event.type == sfe::KeyPressed && event.key.code == sfk::Escape))
                running = false;

            if (event.type == sfe::Resized)
                reshapeScreen(window.getSize());
        }

        // Sterowanie pozycją światła
        if (sfk::isKeyPressed(sfk::I)) G.lightZ -= 0.05f;
        if (sfk::isKeyPressed(sfk::K)) G.lightZ += 0.05f;
        if (sfk::isKeyPressed(sfk::J)) G.lightX -= 0.05f;
        if (sfk::isKeyPressed(sfk::L)) G.lightX += 0.05f;
        if (sfk::isKeyPressed(sfk::U)) G.lightY += 0.05f;
        if (sfk::isKeyPressed(sfk::O)) G.lightY -= 0.05f;

        // Sterowanie kamerą
       
        float speed = 5.0f * deltaTime;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::LShift))
            speed *= 2.5f;

        CameraVector f = getForwardMovement();
        CameraVector r = getRight();

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::W)) cam.pos = cam.pos + f * speed;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::S)) cam.pos = cam.pos - f * speed;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::A)) cam.pos = cam.pos - r * speed;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::D)) cam.pos = cam.pos + r * speed;


        static bool firstMouse = true;
        static float lastX = 512, lastY = 384;

        if (event.type == sfe::MouseMoved) {
            sf::Vector2i center(window.getSize().x / 2, window.getSize().y / 2);
            sf::Vector2i mousePos = sf::Mouse::getPosition(window);

            float dx = float(mousePos.x - center.x);
            float dy = float(center.y - mousePos.y); 

            float sens = 0.1f;
            cam.yaw += dx * sens;
            cam.pitch += dy * sens;

            if (cam.pitch > 89.0f)  cam.pitch = 89.0f;
            if (cam.pitch < -89.0f) cam.pitch = -89.0f;

            sf::Mouse::setPosition(center, window);
        }

        drawScene();
        window.display();
    }
    gluDeleteQuadric(G.q);
    return 0;
}
