#include "CircularList.h"
#include <windows.h>

void menu() {
    CircularList list;
    /*setlocale(LC_ALL, "ukr");*/
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int choice;
    string filename = "data.txt";

    do {
        cout << "\n1. Додати студента\n2. Додати аспіранта\n3. Показати всіх\n4. Пошук за курсом\n5. Зберегти у файл\n6. Завантажити з файлу\n7. Очистити контейнер\n0. Вихід\nОберіть опцію: ";
        cin >> choice;
        switch (choice) {
            case 1: {
                string s, n, p;
                int c;
                cout << "Прізвище: "; cin >> s;
                cout << "Ім'\u044f: "; cin >> n;
                cout << "По батькові: "; cin >> p;
                cout << "Курс: "; cin >> c;
                list.add(make_unique<Student>(s, n, p, c));
                break;
            }
            case 2: {
                string s, n, p, topic;
                cout << "Прізвище: "; cin >> s;
                cout << "Ім'\u044f: "; cin >> n;
                cout << "По батькові: "; cin >> p;
                cin.ignore();
                cout << "Тема дослідження: ";
                getline(cin, topic);
                list.add(make_unique<Postgraduate>(s, n, p, topic));
                break;
            }
            case 3:
                list.display();
                break;
            case 4: {
                int course;
                cout << "Введіть курс: "; cin >> course;
                list.searchByCourse(course);
                break;
            }
            case 5:
                list.saveToFile(filename);
                break;
            case 6:
                list.loadFromFile(filename);
                break;
            case 7:
                list.clear();
                cout << "Контейнер очищено.\n";
                break;
            case 0:
                cout << "Завершення програми.\n";
                break;
            default:
                cout << "Невірна опція. Спробуйте ще.\n";
        }
    } while (choice != 0);
}

int main() {
    menu();
    return 0;
}