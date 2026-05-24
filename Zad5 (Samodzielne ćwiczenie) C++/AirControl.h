#pragma once
#include <vector>
#include <list>
#include <memory>
#include <iostream>
#include <string>

#include "Aircraft.h"

class AirControl{
public:
	AirControl() = default;
	void dodajDoHangaru(std::unique_ptr<Aircraft>(a));
	void przekazDoLadowania(std::string);
	void symulujKolejke();
	void wyswietlRaportyKoncowe();
private:
	std::vector<std::unique_ptr<Aircraft>> hangar;
	std::list<std::unique_ptr<Aircraft>> kolejkaLotu;
};

