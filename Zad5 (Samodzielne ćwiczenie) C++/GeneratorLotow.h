#pragma once

#include <random>
#include <iostream>
#include <string>

class GeneratorLotow
{
private:
    std::mt19937 silnik;
    GeneratorLotow() : silnik(std::random_device{}()) {}
    GeneratorLotow(const GeneratorLotow&) = delete;
    void operator=(const GeneratorLotow&) = delete;

public:
    static GeneratorLotow& getInstancja();
    int losujLiczbe(int, int);
    double losujRozkladNormalny(double, double);
    std::string generujZnakWywolawczy();

};

