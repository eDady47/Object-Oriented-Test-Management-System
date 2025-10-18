#pragma once
#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"

class Student : public Person {
private:
    int course;

public:
    Student(string s, string n, string p, int c) : Person(s, n, p), course(c) {}

    void display() const override {
        cout << "Студент: " << surname << " " << name << " " << patronymic << " | Курс: " << course << endl;
    }

    string getType() const override { return "Студент"; }

    string toFileString() const override {
        return "S " + surname + " " + name + " " + patronymic + " " + to_string(course);
    }

    int getCourse() const { return course; }
};

#endif