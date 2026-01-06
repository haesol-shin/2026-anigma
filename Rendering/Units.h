// Units.h
#pragma once
#include "./IGameObject.h"

class Paladin : public IGameObject {
public:
    Paladin(std::string n) : IGameObject(n) {}

    void render() const override {
        std::cout << ">>> [Paladin] " << name << " appears with Golden Aura!" << std::endl;
    }
};

class Wizard : public IGameObject {
public:
    Wizard(std::string n) : IGameObject(n) {}

    void render() const override {
        std::cout << "*** [Wizard] " << name << " casts Arcane Sparkles!" << std::endl;
    }
};
