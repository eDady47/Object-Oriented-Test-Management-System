#pragma once
#ifndef POSTGRADUATE_H
#define POSTGRADUATE_H

#include "Person.h"

class Postgraduate : public Person {
private:
    string researchTopic;

public:
    Postgraduate(string s, string n, string p, string topic) : Person(s, n, p), researchTopic(topic) {}

    void display() const override {
        cout << "Аспірант: " << surname << " " << name << " " << patronymic << " | Тема: " << researchTopic << endl;
    }

    string getType() const override { return "Аспірант"; }

    string toFileString() const override {
        return "P " + surname + " " + name + " " + patronymic + " " + researchTopic;
    }
};

#endif