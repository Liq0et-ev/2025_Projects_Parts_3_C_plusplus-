#include <iostream>
using namespace std;
#include "ZooPark.h"

int main() {
	// Two local ZooAnimal objects
	ZooAnimal a1("Zebra", "The_Zebrus", 19, "'Mozambic");
	ZooAnimal a2;
	ZooAnimal a3("Bobr", "the_Great", 4, "Poland");
	a2.SetNosaukums("Kapibara");
	cout << "******Two local ZooAnimal objects:" << endl;
	a1.Print();
	a2.Print();
	a3.Print();

	// Register of Classrooms
	cout << "Default min year for minimum in ZooPark: " << ZooPark::GetDefaultMinYear() << endl;
	ZooPark Zo(3);
	cout << "ZooPark for minimum " << Zo.GetMinYear() << " items created" << endl;

	try {
		Zo.Add(a1);
		Zo.Add(a2);
		Zo.Add(a3);
		ZooAnimal* pa = new ZooAnimal();
		Zo.Add(*pa);
		delete pa;
		Zo.Add(*(new ZooAnimal()));

		cout << endl << "******Items of the ZooPark:" << endl;
		Zo.Print();
	}
	catch (ZooParkYearException) {
		cout << endl << "====== ERROR: Minimum exceeded! ======" << endl;
	}
	catch (...) {
		cout << endl << "====== ERROR: Unknown exception! ======" << endl;
	}

	cout << "The smallest year has " << Zo.MinYearMethod() << " year" << endl;
}