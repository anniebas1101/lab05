#pragma once
#include <iostream>
#include <cstring>
#pragma warning(disable : 4996) // для работы strcpy в Visual Studio

using namespace std;

class Man {
private:
    char* name;      // имя
    int age;         // возраст
    char gender;     // пол ('M' или 'F')
    double weight;   // вес

public:
    // Конструкторы
    Man();
    Man(const char* n, int a, char g, double w);
    Man(const Man& other); // конструктор копирования
    virtual ~Man();        // виртуальный деструктор

    // Методы доступа
    const char* getName() const;
    int getAge() const;
    char getGender() const;
    double getWeight() const;

    // Методы изменения
    void setName(const char* n);
    void setAge(int a);
    void setWeight(double w);

    // Метод преобразования в строку
    char* toString() const;

    // Операторы ввода/вывода
    friend ostream& operator<<(ostream& out, const Man& m);
    friend istream& operator>>(istream& in, Man& m);
};
