#pragma once
#include "modelLoader.h"
#include <iostream>

std::vector<Triangle> loadBinarySTL(const std::string& filename) {
    std::ifstream file(filename, std::ios::binary);
    if (!file) {
        std::cerr << "Cannot open file: " << filename << "\n";
        return {};
    }

    char header[80];
    file.read(header, 80);

    uint32_t triCount;
    file.read(reinterpret_cast<char*>(&triCount), 4);

    std::vector<Triangle> triangles(triCount);

    for (uint32_t i = 0; i < triCount; ++i) {
        file.read(reinterpret_cast<char*>(triangles[i].normal), 3 * sizeof(float));
        for (int v = 0; v < 3; ++v)
            file.read(reinterpret_cast<char*>(triangles[i].v[v]), 3 * sizeof(float));
        file.ignore(2); 
    }

    return triangles;
}


