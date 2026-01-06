// IGameObject.h
#pragma once
#include <string>
#include <iostream>

class IGameObject {
protected:
    std::string name;

public:
    IGameObject(std::string n) : name(n) {}
    virtual ~IGameObject() {}

    std::string getName() const { return name; }

    virtual void render() const {
        std::cout << "### [Default] " << name << " has been spawned." << std::endl;
    }
};
