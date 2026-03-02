#pragma once
#include <string>
#include <sstream>
#include "Liquid.h"
using namespace std;


class Alcohol
{
private:
	Liquid liquid;
	double strength;
public:
	double getStrength() const { return strength; }
	Liquid getLiquid() const { return liquid; }

	void changeName(string newName) { liquid.setName(newName); }
	bool changeDensity(double newDensity) { return liquid.setDensity(newDensity); }

	bool setStrength(double strength);
	bool setLiquid(Liquid liquid);

	bool Init(double streng, Liquid liquid);
	void Display() const;
	void Read();
	string toString() const;
};

