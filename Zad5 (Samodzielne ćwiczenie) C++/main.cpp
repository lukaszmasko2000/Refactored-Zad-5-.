#include <iostream>
#include <locale>

#include "GeneratorLotow.h"
#include "Aircraft.h"
#include "Dron.h"
#include "SamolotPasazerski.h"
#include "AirControl.h"



int main(void)
{
	GeneratorLotow &gen = GeneratorLotow::getInstancja();
	AirControl kontrola;

	for (size_t i{}; i < 7; ++i)
	{
		std::string znak = gen.generujZnakWywolawczy();
		double paliwo = gen.losujRozkladNormalny(100.0,20.0);
		if (i % 2 == 0) kontrola.dodajDoHangaru(std::make_unique<SamolotPasazerski>(znak, paliwo));
		else kontrola.dodajDoHangaru(std::make_unique<Dron>(znak, paliwo));
	}
	kontrola.przekazDoLadowania("-");
	kontrola.symulujKolejke();
	kontrola.wyswietlRaportyKoncowe();

	return EXIT_SUCCESS;
}