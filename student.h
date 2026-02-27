#pragma once
#include "man.h"

class Student : public Man {
private:
    int year; // год обучения

public:
    // Конструкторы
    Student();
    Student(const char* n, int a, char g, double w, int y);
    Student(const Student& other); // конструктор копирования
    virtual ~Student();             // деструктор

    // Методы доступа
    int getYear() const;

    // Методы изменения
    void setYear(int y);
    void increaseYear(int n = 1); // увеличение года обучения на n (по умолчанию на 1)

    // Метод преобразования в строку (переопределение)
    char* toString() const;

    // Операторы ввода/вывода
    friend ostream& operator<<(ostream& out, const Student& s);
    friend istream& operator>>(istream& in, Student& s);
};