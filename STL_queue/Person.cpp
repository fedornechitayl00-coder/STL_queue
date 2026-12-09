#include "Person.h"

Person::Person()
{
    name = "noname";
    isVeteran = false;
    isPreghant = false;
    isDisabled = false;
}

Person::Person(std::string name, bool isVeteran, bool isPreghant, bool isDisabled)
{
    this->name = name;
    this->isVeteran = isVeteran;
    this->isPreghant = isPreghant;
    this->isDisabled = isDisabled;
}

std::string Person::getName() const
{
    return name;
}

void Person::show() const
{
    std::cout << "Name: " << name <<
        "\nPriority: " << (isVeteran ? "Veteran, " : " ") <<
        (isPreghant ? "preghant, " : " ") <<
        (isDisabled ? "disabled." : " ") << std::endl;
}

bool Person::operator<(const Person& right) const&
{
    return (isVeteran + isPreghant + isDisabled) < (right.isVeteran + right.isPreghant + right.isDisabled);
}
