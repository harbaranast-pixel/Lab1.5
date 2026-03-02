#pragma once
#include <string>
#include <sstream>
using namespace std;

class Liquid
{
private:
	string name;
	double density;

public:
	string getName() const { return name; }
	double getDensity() const { return density; }

	bool setName(string name);
	bool setDensity(double density);

	bool Init(string name, double density);
	void Display() const;
	void Read();
	string toString() const;
};

