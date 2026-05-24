#include "Aircraft.h"


std::ostream& operator<<(std::ostream& os, const Aircraft& a) {
	os << a.getZnak() << " , Poziom paliwa: " << a.getPaliwo();
	return os;
}

Aircraft::Aircraft(std::string _znakWywolawczy, double _paliwo) : znakWywolawczy(_znakWywolawczy), paliwo(_paliwo) {
	skrzynka.zapisz("Utworzono obiekt (" + znakWywolawczy + ")");
}

void Aircraft::CzarnaSkrzynka::wyswietl() const{
	std::cout << " --- Zawartosc Czarnej Skrzynki --- " << std::endl;
	for (const auto& l : logi) std::cout << l << std::endl;
}

void Aircraft::CzarnaSkrzynka::zapisz(std::string log) {
	logi.push_back("[LOG]: " + log);
}

void Aircraft::dodajLog(std::string log) {
	skrzynka.zapisz(log);
}
void Aircraft::raportCzarnejSkrzynki() {
	skrzynka.wyswietl();
}