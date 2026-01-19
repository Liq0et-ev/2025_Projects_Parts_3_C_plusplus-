#include <iostream>
using namespace std;
#include "ZooPark.h"

ZooPark::~ZooPark() {
	for (int i = 0; i < Year; ++i) delete Animals[i];
	delete[] Animals;
	cout << endl << "ZooPark and all " << Year << " items are destroyed!" << endl;
}

void ZooPark::operator+=(ZooAnimal& a){
	if (Year == MinYear) throw ZooParkYearException();

	Animals[Year++] = new ZooAnimal(a);
}

void ZooPark::Print() const {
	for (int i = 0; i < Year; ++i) {
		cout << i + 1 << ". ";
		Animals[i]->Print();
		cout << endl;
	}
}

short ZooPark::MinYearMethod() {
	if (Year == 0) {
		cout << "the list is empty";
		return -1;
	}
	
	short min_year = Animals[0]->GetDzimshanas_gads();
	for (int i = 1; i < Year; ++i) {
		short t = Animals[i]->GetDzimshanas_gads();

		if (t == 0) continue;
		if (min_year == -1 || t < min_year) {
			min_year = t;
		}
	}
	if (min_year == -1) {
		cout << "There is no valid year" << endl;
		return -1;
	}
	return min_year;
}
    ZooPark& ZooPark::operator++() {
	++MinYear;
	ZooAnimal** newAnimals = new ZooAnimal*[MinYear];
	for (int i = 0; i < Year; i++) newAnimals[i] = Animals[i];
	delete[] Animals;
	Animals = newAnimals;
	return *this;
}