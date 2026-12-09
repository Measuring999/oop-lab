#pragma once
#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    int birthYear;
    double points[4];

public:
    Student() : name(""), birthYear(0) {
        for (int i = 0; i < 4; i++) {
            points[i] = 0.0;
        }
    }

    void input() {
        cout << "Прізвище та ініціали: ";
        getline(cin >> ws, name);
        cout << "Рік народження: ";
        cin >> birthYear;
        cout << "Оцінки з 4 предметів: ";
        for (int i = 0; i < 4; i++) {
            cin >> points[i];
        }
    }

    double getAverage() const {
        double sum = 0.0;
        for (int i = 0; i < 4; i++) {
            sum += points[i];
        }
        return sum / 4.0;
    }

    void print() const {
        cout << "Прізвище та ініціали: " << name << ", Рік народження: " << birthYear << endl;
    }
};