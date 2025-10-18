
#pragma once
#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string surname, name, patronymic;

public:
    Person(string s, string n, string p) : surname(s), name(n), patronymic(p) {}
    virtual void display() const = 0;
    virtual string getType() const = 0;
    virtual string toFileString() const = 0;
    string getSurname() const { return surname; }
    virtual ~Person() {}
};

#endif