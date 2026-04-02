#ifndef PERSON_H
#define PERSON_H

#include <string>
using namespace std;

// Represents a person in line
struct Person {
    string name;
    int position;

    Person(string n = "", int p = 0);
};

#endif
