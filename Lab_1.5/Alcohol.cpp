#include "Alcohol.h"
#include <string>
#include <sstream>
#include "Liquid.h"
#include <iostream>

using namespace std;

bool Alcohol::setLiquid(Liquid liquid)

{
	this->liquid = liquid;
	return true;
}

bool Alcohol::setStrength(double strength)
{ 
	if (strength >= 0 && strength<=100)
	{
		this -> strength = strength;
		return true;
	}
	else
		return false;
}

bool Alcohol::Init(double strength, Liquid liquid)
{
	return setStrength(strength) && setLiquid(liquid);
}

void Alcohol::Display() const
{
	cout << endl;
	cout << toString()<<endl;
}

void Alcohol::Read()
{
	Liquid l;
	double strength;
	do {
		cout << endl;
		cout << "Liquid = ?";
		l.Read();
		cout << "Strength = ?"; cin >> strength;
	}while(!Init(strength, l));
	setLiquid(l);
}

string Alcohol::toString() const
{
	stringstream sout;

	sout << "Ð³äèíà: " << liquid.toString() << ", ì³öí³ñòü: " << strength<<"%";

	return sout.str();
}

