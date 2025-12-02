#pragma once
#include "drawScrean.h"
#include "modelLoader.h"


void drawCube();
void setupMaterial_Bone();
void setupMaterial_Black();
void setupMaterial_Muscle();
void setupMaterial_Lungs();
void drawPedestal();
void drawPoster(sf::Texture texture);


struct ObjModel {
    std::vector<float> vertices;     
    std::vector<float> normals;      
    std::vector<float> texcoords;    
    std::vector<unsigned int> indices;
};
