#include <iostream>
#include <cstring>
#include "Name.h"

using namespace std;

// Parameterized Constructor
Name::Name(const char* first, char middle, const char* last) {
    this->first = new char[strlen(first) + 1];
    strcpy(this->first, first);

    this->middle = middle;

    this->last = new char[strlen(last) + 1];
    strcpy(this->last, last);
}

// Copy Constructor (for: Name name2{name1};)
Name::Name(const Name& other) {
    first = new char[strlen(other.first) + 1];
    strcpy(first, other.first);

    middle = other.middle;

    last = new char[strlen(other.last) + 1];
    strcpy(last, other.last);
}

// Copy Assignment Operator (for: name3 = name2;)
Name& Name::operator=(const Name& other) {
    if (this != &other) {
        delete[] first;
        delete[] last;

        first = new char[strlen(other.first) + 1];
        strcpy(first, other.first);

        middle = other.middle;

        last = new char[strlen(other.last) + 1];
        strcpy(last, other.last);
    }
    return *this;
}

// Destructor
Name::~Name() {
    delete[] first;
    delete[] last;
}

// Print Function
void Name::print() const {
    cout << first << " " << middle << ". " << last;
}
