#pragma once
#include "Aircraft.h"
class Dron : public Aircraft{
public:
    Aircraft::Aircraft;
    void fly() override;
};

