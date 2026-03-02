#include "Liquid.h"
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

bool Liquid::setName(string name)
{ this->name = name;
return true;
}

bool Liquid::setDensity(double density)
{
	if (density > 0)
	{
		this->density = density;
		return true;
	}
	else
		return false;
}

bool Liquid::Init(string name, double density)
{
	return setDensity(density) && setName(name);
}

void Liquid::Display() const
{
	cout << endl;
	cout << toString() << endl;;
}

void Liquid::Read()
{
	string name;
	double density;
	do {
		cout << endl;
		cout << "name = ?"; cin >> name;
		cout << "density = ?"; cin >> density;
	} while(!Init(name, density));
}

string Liquid::toString() const
{
	stringstream sout;

	sout << "Назва: " << name << ", густина: "<<density<<"кг/м3";

	return sout.str();
}