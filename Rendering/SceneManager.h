// SceneManager.h
#pragma once
#include <vector>
#include "./IGameObject.h"

class SceneManager {
private:
    std::vector<IGameObject*> activeUnits;

public:
    ~SceneManager();
    void addUnit(IGameObject* unit);
    void renderScene();
};