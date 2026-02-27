#include "man.h"
#include "student.h"

int main() {
    setlocale(LC_ALL, "ru_RU.UTF-8");

    cout << "=== Демонстрация класса Man ===" << endl;

    // Создание объектов разными способами
    Man man1; // конструктор по умолчанию
    Man man2("Иван", 25, 'M', 75.5); // конструктор с параметрами
    Man man3 = man2; // конструктор копирования

    // Использование методов
    man1.setName("Петр");
    man1.setAge(30);
    man1.setWeight(80.2);

    cout << "man1: " << man1 << endl;
    cout << "man2: " << man2 << endl;
    cout << "man3 (копия man2): " << man3 << endl;

    // Массив объектов
    Man men[2] = {
        Man("Анна", 22, 'F', 55.0),
        Man("Сергей", 28, 'M', 82.3)
    };

    cout << "\nМассив Man:" << endl;
    for (int i = 0; i < 2; i++) {
        cout << men[i] << endl;
    }

    cout << "\n=== Демонстрация класса Student ===" << endl;

    // Создание объектов Student
    Student stud1; // по умолчанию
    Student stud2("Мария", 20, 'F', 58.4, 3); // с параметрами
    Student stud3 = stud2; // копирование

    stud1.setName("Алексей");
    stud1.setAge(19);
    stud1.setWeight(70.0);
    stud1.setYear(2);

    cout << "stud1: " << stud1 << endl;
    cout << "stud2: " << stud2 << endl;
    cout << "stud3 (копия stud2): " << stud3 << endl;

    // Демонстрация увеличения года обучения
    stud2.increaseYear(); // увеличение на 1
    cout << "stud2 после increaseYear(): " << stud2 << endl;

    stud2.increaseYear(2); // увеличение на 2
    cout << "stud2 после increaseYear(2): " << stud2 << endl;

    // Массив студентов
    Student students[2] = {
        Student("Дмитрий", 21, 'M', 74.1, 4),
        Student("Елена", 20, 'F', 60.5, 2)
    };

    cout << "\nМассив Student:" << endl;
    for (int i = 0; i < 2; i++) {
        cout << students[i] << endl;
    }

    // Демонстрация метода toString()
    cout << "\n=== toString() ===" << endl;
    char* str = stud2.toString();
    cout << "stud2.toString(): " << str << endl;
    delete[] str;

    // Демонстрация принципа подстановки
    cout << "\n=== Принцип подстановки ===" << endl;
    Man* ptr = &stud2; // указатель на базовый класс указывает на производный
    cout << "Через указатель Man*: " << *ptr << endl;

    Man& ref = stud2; // ссылка базового класса на производный
    cout << "Через ссылку Man&: " << ref << endl;

    Man manFromStudent = stud2; // присваивание базового = производный (срезка)
    cout << "После присваивания Man = Student: " << manFromStudent << endl;

    // Ввод с клавиатуры
    cout << "\n=== Ввод нового студента ===" << endl;
    Student newStudent;
    cin >> newStudent;
    cout << "Введенный студент: " << newStudent << endl;

    return 0;
}