#include "student.h"
#include <cstring>
#include <cstdlib>

// Конструктор по умолчанию
Student::Student() : Man(), year(1) {}

// Конструктор инициализации
Student::Student(const char* n, int a, char g, double w, int y) : Man(n, a, g, w), year(y) {
    if (year < 1 || year > 10) {
        cout << "Ошибка: недопустимый год обучения!" << endl;
        exit(1);
    }
}

// Конструктор копирования
Student::Student(const Student& other) : Man(other), year(other.year) {}

// Деструктор
Student::~Student() {}

// Получение года обучения
int Student::getYear() const {
    return year;
}

// Установка года обучения
void Student::setYear(int y) {
    if (y < 1 || y > 10) {
        cout << "Ошибка: недопустимый год обучения!" << endl;
        exit(1);
    }
    year = y;
}

// Увеличение года обучения
void Student::increaseYear(int n) {
    if (year + n > 10) {
        cout << "Ошибка: превышение допустимого года обучения!" << endl;
        exit(1);
    }
    year += n;
}

// Преобразование в строку
char* Student::toString() const {
    char* baseStr = Man::toString();
    char* result = new char[strlen(baseStr) + 50];
    char yearStr[10];
    sprintf(yearStr, "%d", year);

    strcpy(result, baseStr);
    strcat(result, ", Год обучения: ");
    strcat(result, yearStr);

    delete[] baseStr;
    return result;
}

// Оператор вывода
ostream& operator<<(ostream& out, const Student& s) {
    out << static_cast<const Man&>(s) << ", Год обучения: " << s.year;
    return out;
}

// Оператор ввода
istream& operator>>(istream& in, Student& s) {
    in >> static_cast<Man&>(s); // ввод базовой части

    int y;
    cout << "Введите год обучения: ";
    in >> y;
    s.setYear(y);

    return in;
}