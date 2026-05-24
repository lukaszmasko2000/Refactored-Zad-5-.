#include "GeneratorLotow.h"


GeneratorLotow& GeneratorLotow::getInstancja() {
	static GeneratorLotow instancja;
	return instancja;
}

int GeneratorLotow::losujLiczbe(int min, int max) {
    std::uniform_int_distribution<int> dyst(min, max);
    return dyst(silnik);
}

double GeneratorLotow::losujRozkladNormalny(double srednia, double odchylenie) {
    std::normal_distribution<double> dyst(srednia, odchylenie);
    return dyst(silnik);
}

std::string GeneratorLotow::generujZnakWywolawczy() {
    std::string litery = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    std::string kod = "";

    for (size_t i{}; i < 3; ++i)
        kod += litery[losujLiczbe(0, 25)];
    kod += '-';
    kod += std::to_string(losujLiczbe(100, 999));

    return kod;
}