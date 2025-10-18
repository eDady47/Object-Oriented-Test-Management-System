#include "CircularList.h"
#include <fstream>

CircularList::CircularList() : head(nullptr) {}

void CircularList::add(unique_ptr<Person> p) {
    Node* newNode = new Node(move(p));
    if (!head) {
        head = newNode;
        head->next = head;
    }
    else {
        Node* temp = head;
        while (temp->next != head) temp = temp->next;
        temp->next = newNode;
        newNode->next = head;
    }
}

void CircularList::display() const {
    if (!head) {
        cout << "Список порожній.\n";
        return;
    }
    Node* temp = head;
    do {
        temp->person->display();
        temp = temp->next;
    } while (temp != head);
}

void CircularList::searchByCourse(int course) const {
    if (!head) {
        cout << "Список порожній.\n";
        return;
    }
    bool found = false;
    Node* temp = head;
    do {
        if (auto s = dynamic_cast<Student*>(temp->person.get())) {
            if (s->getCourse() == course) {
                cout << s->getSurname() << endl;
                found = true;
            }
        }
        temp = temp->next;
    } while (temp != head);
    if (!found) cout << "Студентів на курсі " << course << " не знайдено.\n";
}

void CircularList::saveToFile(const string& filename) const {
    ofstream file(filename);
    if (!file) {
        cout << "Помилка запису у файл!\n";
        return;
    }
    Node* temp = head;
    do {
        file << temp->person->toFileString() << endl;
        temp = temp->next;
    } while (temp != head);
    file.close();
    cout << "Дані збережено у файл!\n";
}

void CircularList::loadFromFile(const string& filename) {
    ifstream file(filename);
    if (!file) {
        cout << "Помилка відкриття файлу!\n";
        return;
    }
    clear();
    string type, s, n, p;
    while (file >> type >> s >> n >> p) {
        if (type == "S") {
            int c;
            file >> c;
            add(make_unique<Student>(s, n, p, c));
        }
        else if (type == "P") {
            string topic;
            file.ignore();
            getline(file, topic);
            add(make_unique<Postgraduate>(s, n, p, topic));
        }
    }
    file.close();
    cout << "Дані завантажено з файлу!\n";
}

void CircularList::clear() {
    if (!head) return;
    Node* temp = head->next;
    while (temp != head) {
        Node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }
    delete head;
    head = nullptr;
}

CircularList::~CircularList() {
    clear();
}