#include "man.h"
#include <cstring>
#include <cstdlib>

// Конструктор по умолчанию
Man::Man() : age(0), gender('U'), weight(0.0) {
    name = new char[1];
    name[0] = '\0';
}

// Конструктор инициализации
Man::Man(const char* n, int a, char g, double w) : age(a), gender(g), weight(w) {
    if (age < 0 || age > 150 || (gender != 'M' && gender != 'm' && gender != 'f' && gender != 'F') || weight < 0 || weight > 500) {
        cout << "Ошибка: недопустимые параметры!" << endl;
        exit(1);
    }
    name = new char[strlen(n) + 1];
    strcpy(name, n);
}

// Конструктор копирования
Man::Man(const Man& other) : age(other.age), gender(other.gender), weight(other.weight) {
    name = new char[strlen(other.name) + 1];
    strcpy(name, other.name);
}

// Деструктор
Man::~Man() {
    delete[] name;
}

// Получение имени
const char* Man::getName() const {
    return name;
}

// Получение возраста
int Man::getAge() const {
    return age;
}

// Получение пола
char Man::getGender() const {
    return gender;
}

// Получение веса
double Man::getWeight() const {
    return weight;
}

// Установка имени
void Man::setName(const char* n) {
    delete[] name;
    name = new char[strlen(n) + 1];
    strcpy(name, n);
}

// Установка возраста с проверкой
void Man::setAge(int a) {
    if (a < 0 || a > 150) {
        cout << "Ошибка: недопустимый возраст!" << endl;
        exit(1);
    }
    age = a;
}

// Установка веса с проверкой
void Man::setWeight(double w) {
    if (w < 0 || w > 500) {
        cout << "Ошибка: недопустимый вес!" << endl;
        exit(1);
    }
    weight = w;
}

// Преобразование в строку
char* Man::toString() const {
    char* buffer = new char[256];
    char ageStr[10], weightStr[20];
    sprintf(ageStr, "%d", age);
    sprintf(weightStr, "%.2f", weight);

    strcpy(buffer, "Имя: ");
    strcat(buffer, name);
    strcat(buffer, ", Возраст: ");
    strcat(buffer, ageStr);
    strcat(buffer, ", Пол: ");
    strcat(buffer, (gender == 'M') ? "Мужской" : "Женский");
    strcat(buffer, ", Вес: ");
    strcat(buffer, weightStr);
    return buffer;
}

// Оператор вывода
ostream& operator<<(ostream& out, const Man& m) {
    out << "Имя: " << m.name << ", Возраст: " << m.age
        << ", Пол: " << (m.gender == 'M' ? "Мужской" : "Женский")
        << ", Вес: " << m.weight;
    return out;
}

// Оператор ввода
istream& operator>>(istream& in, Man& m) {
    char buf[100];
    int a;
    char g;
    double w;

    cout << "Введите имя: ";
    in >> buf;
    cout << "Введите возраст: ";
    in >> a;
    cout << "Введите пол (M/F): ";
    in >> g;
    cout << "Введите вес: ";
    in >> w;

    m.setName(buf);
    m.setAge(a);
    if (g == 'M' || g == 'F' || g == 'm' || g == 'f') m.gender = g;
    else {
        cout << "Ошибка: неверный пол!" << endl;
        exit(1);
    }
    m.setWeight(w);

    return in;
}