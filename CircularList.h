#pragma once
#ifndef CIRCULARLIST_H
#define CIRCULARLIST_H

#include "Student.h"
#include "Postgraduate.h"
#include <memory>

struct Node {
    unique_ptr<Person> person;
    Node* next;
    Node(unique_ptr<Person> p) : person(move(p)), next(nullptr) {}
};

class CircularList {
private:
    Node* head;

public:
    CircularList();
    void add(unique_ptr<Person> p);
    void display() const;
    void searchByCourse(int course) const;
    void saveToFile(const string& filename) const;
    void loadFromFile(const string& filename);
    void clear();
    ~CircularList();
};

#endif