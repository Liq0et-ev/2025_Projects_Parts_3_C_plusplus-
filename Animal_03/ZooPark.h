#pragma once
#include "ZooAnimal.h"

class ZooParkYearException {};

class ZooPark {
private:
    ZooAnimal** Animals = NULL; 
    static const short DEFAULT_MIN_YEAR = 5;
    short MinYear;
    short Year;
public:
    ZooPark() : MinYear(DEFAULT_MIN_YEAR), Year(0) {
        Animals = new ZooAnimal * [MinYear];
    }
    ZooPark(unsigned min_year) : MinYear(min_year), Year(0) {
        Animals = new ZooAnimal * [MinYear];
    }
    ~ZooPark();
    static short GetDefaultMinYear() { return DEFAULT_MIN_YEAR; }
    int GetMinYear() const { return MinYear; }
    int GetYear() const { return Year; }
    void Add(ZooAnimal& a);
    void Print() const;
    short MinYearMethod();
    void operator+=(ZooAnimal& a);
    ZooPark& operator++();
};
