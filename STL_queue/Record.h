#pragma once
#include <string>
#include <fstream>
#include <iostream>

using std::cout;

class Record
{
protected:
	std::string title;
	std::string author;
	int year;
public:
	Record();
	Record(std::string title, std::string author, int year);

	std::string getTitle()const;
	std::string getAuthor()const;
	int getYear()const;

	friend std::ifstream& operator>>(std::ifstream& file, Record& obj);
};

