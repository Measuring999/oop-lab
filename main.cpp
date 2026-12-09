#include <iostream>
#include "Student.h"

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
#endif
    setlocale(LC_ALL, "Ukrainian");

    int n;
    cout << "Введіть кількість студентів (n): ";
    cin >> n;

    Student* Group = new Student[n];

    for (int i = 0; i < n; i++) {
        cout << "\nСтудент №" << i + 1 << ":" << endl;
        Group[i].input();
    }

    cout << "\nСтуденти із середнім балом > 72.0:" << endl;
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (Group[i].getAverage() > 72.0) {
            Group[i].print();
            found = true;
        }
    }

    if (!found) {
        cout << "Таких студентів не знайдено." << endl;
    }

    delete[] Group;
    return 0;
}