// RenderPipeline.h
#pragma once
#include "./IGameObject.h"

class RenderPipeline {
public:
    static void processAndDraw(IGameObject obj) {
        std::cout << "(Pipeline) Calculating lighting..." << std::endl;
        obj.render();
    }
};
