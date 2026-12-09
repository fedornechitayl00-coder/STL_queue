#include "Record.h"

Record::Record()
{
    title = "undefined";
    author = "undefined";
    year = 0;
}

Record::Record(std::string title, std::string author, int year)
{
    this->title = title;
    this->author = author;
    this->year = year;
}

std::string Record::getTitle() const
{
    return title;
}

std::string Record::getAuthor() const
{
    return author;
}

int Record::getYear() const
{
    return year;
}

std::ifstream& operator>>(std::ifstream& file, Record& obj)
{
    std::getline(file, obj.title);
    std::getline(file, obj.author);
    file >> obj.year;
    file.ignore();
    return file;
}
