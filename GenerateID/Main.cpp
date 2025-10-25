#include <iostream>
#include <Windows.h>

using namespace std;

const char* names[] = { "Сергей", "Ярик", "Саня", "Андрей", "Марат", "Анна", "Ольга", "Иван", "Мария", "Дмитрий" };
const char* famili[] = { "Гуськов", "Крокодилов", "Бомбандиров", "Тусилин", "Техник", "Смирнова", "Петрова", "Сидоров", "Иванова", "Кузнецов" };
const char* emails[] = { "beluga@google.go", "karaku@mail.ru", "parapapam@gmail.com", "qwertty@yandex.ya", "tecnik@tecno.pova", "anna@mail.ru", "olga@gmail.com", "ivan@yandex.ru", "maria@mail.ru", "dmitry@google.com" };
const char* dates[] = { "15.05.1990", "20.08.1985", "03.12.1995", "25.01.1988", "10.07.1992", "18.03.1993", "22.11.1987", "05.09.1991", "30.06.1989", "14.02.1994" };
const char* occupations[] = { "бездействует", "программист", "дизайнер", "менеджер", "аналитик", "тестировщик", "архитектор", "администратор" };

int IDs[100];
const char* peopleNames[100];
const char* peopleFamili[100];
const char* peopleEmails[100];
long long peoplePhones[100];
const char* peopleDates[100];
const char* peopleOccupations[100];

int peopleCount = 0;

void GeneratePeople(int count) {
    for (int i = 0; i < count && peopleCount < 100; i++) {
        IDs[peopleCount] = rand() % 9000 + 1000;
        peopleNames[peopleCount] = names[rand() % 10];
        peopleFamili[peopleCount] = famili[rand() % 10];
        peopleEmails[peopleCount] = emails[rand() % 10];
        peoplePhones[peopleCount] = 79000000000LL + rand() % 1000000000;
        peopleDates[peopleCount] = dates[rand() % 10];
        peopleOccupations[peopleCount] = occupations[0];
        peopleCount++;
    }
    cout << "Сгенерировано " << count << " пользователей!\n";
}

void AddPerson() {
    if (peopleCount >= 100) {
        cout << "Достигнут максимум пользователей!\n";
        return;
    }

    int nameIndex, familiIndex;

    cout << "Выберите имя (0-9): ";
    for (int i = 0; i < 10; i++) {
        cout << i << "=" << names[i] << " ";
    }
    cout << "\n-> ";
    cin >> nameIndex;

    cout << "Выберите фамилию (0-9): ";
    for (int i = 0; i < 10; i++) {
        cout << i << "=" << famili[i] << " ";
    }
    cout << "\n-> ";
    cin >> familiIndex;

    IDs[peopleCount] = rand() % 9000 + 1000;
    peopleNames[peopleCount] = names[nameIndex];
    peopleFamili[peopleCount] = famili[familiIndex];
    peopleEmails[peopleCount] = emails[rand() % 10];
    peoplePhones[peopleCount] = 79000000000 + rand() % 1000000000;
    peopleDates[peopleCount] = dates[rand() % 10];
    peopleOccupations[peopleCount] = occupations[0];
    peopleCount++;

    cout << "Пользователь добавлен! ID: " << IDs[peopleCount - 1] << "\n";
}

void FindByID() {
    int searchID;
    cout << "Введите ID для поиска -> ";
    cin >> searchID;

    for (int i = 0; i < peopleCount; i++) {
        if (IDs[i] == searchID) {
            cout << "=== Найден пользователь ===\n";
            cout << "ID: " << IDs[i] << "\n";
            cout << "Имя: " << peopleNames[i] << " " << peopleFamili[i] << "\n";
            cout << "Email: " << peopleEmails[i] << "\n";
            cout << "Телефон: +" << peoplePhones[i] << "\n";
            cout << "Дата рождения: " << peopleDates[i] << "\n";
            cout << "Занятие: " << peopleOccupations[i] << "\n";
            cout << "==========================\n";
            return;
        }
    }
    cout << "Пользователь с ID " << searchID << " не найден!\n";
}

void SetOccupation() {
    int userID, occupationIndex;

    cout << "Введите ID пользователя -> ";
    cin >> userID;

    cout << "Выберите занятие: ";
    for (int i = 0; i < 8; i++) {
        cout << i << "=" << occupations[i] << " ";
    }
    cout << "\n-> ";
    cin >> occupationIndex;

    for (int i = 0; i < peopleCount; i++) {
        if (IDs[i] == userID) {
            peopleOccupations[i] = occupations[occupationIndex];
            cout << "Пользователю " << peopleNames[i] << " назначено: " << occupations[occupationIndex] << "\n";
            return;
        }
    }
    cout << "Пользователь не найден!\n";
}
void ShowAllDetailed() {
    if (peopleCount == 0) {
        cout << "Нет пользователей!\n";
        return;
    }

    cout << "=== Подробная информация о всех пользователях ===\n";
    for (int i = 0; i < peopleCount; i++) {
        cout << "ID: " << IDs[i] << "\n";
        cout << "Имя: " << peopleNames[i] << " " << peopleFamili[i] << "\n";
        cout << "Email: " << peopleEmails[i] << "\n";
        cout << "Телефон: +" << peoplePhones[i] << "\n";
        cout << "Дата рождения: " << peopleDates[i] << "\n";
        cout << "Занятие: " << peopleOccupations[i] << "\n";
        cout << "------------------------\n";
    }
}
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));

    int choice;

    while (true) {
        cout << "\n=== БИБЛИОТЕКА ПОЛЬЗОВАТЕЛЕЙ ===\n";
        cout << "1. Сгенерировать пользователей\n";
        cout << "2. Добавить пользователя\n";
        cout << "3. Найти по ID\n";
        cout << "4. Назначить занятие\n";
        cout << "5. Показать всех (подробно)\n";
        cout << "0. Выход\n";
        cout << "Выберите -> ";

        cin >> choice;

        if (choice == 0) break;

        if (choice == 1) {
            int count;
            cout << "Сколько пользователей сгенерировать? >> ";
            cin >> count;
            GeneratePeople(count);
        }
        else if (choice == 2) {
            AddPerson();
        }
        else if (choice == 3) {
            FindByID();
        }
        else if (choice == 4) {
            SetOccupation();
        }
        else if (choice == 5) {
            ShowAllDetailed();
        }
    }
    return 0;
}
