#pragma once
#include "Aircraft.h"
class SamolotPasazerski : public Aircraft{
public:
    Aircraft::Aircraft;
    void fly() override;
};

