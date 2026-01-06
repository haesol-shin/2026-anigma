// UnitFactory.h
#pragma once
#include "./IGameObject.h"
#include "./Units.h"
#include <string>

class UnitFactory {
public:
    static IGameObject* createUnit(int type, std::string name) {
        if (type == 1) {
            return new Paladin(name);
        } 
        else if (type == 2) {
            return new Wizard(name);
        }
        else {
            return new IGameObject(name);
        }
    }
};