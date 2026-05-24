#include "AirControl.h"


void AirControl::dodajDoHangaru(std::unique_ptr<Aircraft>(a)) {
	hangar.push_back(std::move(a));
}
void AirControl::przekazDoLadowania(std::string fragment) {
	
	auto it = hangar.begin();

	while (it != hangar.end()) {
		if ((*it)->getZnak().find(fragment) != std::string::npos){
			(*it)->dodajLog("Podejscie do ladowania");
			kolejkaLotu.push_back(std::move(*it));
			it = hangar.erase(it);
		} else ++it;
	}
}
void AirControl::symulujKolejke() {
	std::cout << "\n--- SYMULACJA RUCHU W POWIETRZU ---" << std::endl;
	for (const auto& a : kolejkaLotu) {
		a->fly();
		std::cout << *a << std::endl;
	}
}
void AirControl::wyswietlRaportyKoncowe() {
	std::cout << "\n--- RAPORTY KONCOWE (CZARNE SKRZYNKI) ---" << std::endl;
	for (const auto& a : kolejkaLotu) {
		std::cout << "\nPojazd: " << a->getZnak() << std::endl;
		a->raportCzarnejSkrzynki();
	}
}