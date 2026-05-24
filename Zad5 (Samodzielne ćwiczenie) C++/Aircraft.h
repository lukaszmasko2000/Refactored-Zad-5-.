#pragma once

#include <list>
#include <string>
#include <iostream>

class Aircraft
{
public:
	Aircraft(std::string, double);
	virtual ~Aircraft() = default;
	virtual void fly() = 0;
	[[nodiscard]] std::string getZnak() const noexcept{ return znakWywolawczy;}
	[[nodiscard]] double getPaliwo() const noexcept { return paliwo; }
	void dodajLog(std::string);
	void raportCzarnejSkrzynki();
	friend std::ostream& operator<<(std::ostream&, const Aircraft&);

protected:
	class CzarnaSkrzynka {
	public:
		CzarnaSkrzynka() = default;
		void zapisz(std::string);
		void wyswietl() const;
	private:
		std::list<std::string> logi;
	};
	std::string znakWywolawczy;
	double paliwo;
	CzarnaSkrzynka skrzynka;
};

