#pragma once
#include <iostream>
#include <string>
#include <iomanip>

class Person
{
protected:
	std::string name;
	bool isVeteran;
	bool isPreghant;
	bool isDisabled;
public:
	Person();
	Person(std::string name, bool isVeteran = false, bool isPreghant = false, bool isDisabled = false);

	std::string getName()const;

	void show()const;
	bool operator<(const Person& right)const&;
};

