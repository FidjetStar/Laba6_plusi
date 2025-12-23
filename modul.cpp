#include "h.h"
#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <limits>
#include <iomanip>


// ================== Задание 1 =====================
void ExamTaskC1() {
    using namespace std;
    int n;
    cout << "Введите число клиентов: ";
    cin >> n;
    client minClient = {0, 0, 0, 31};
    for (int i = 0; i < n; i++) {
        cout << "Клиент" << i + 1 << endl; 
        client c; 
        cout << "Введите код клиента (10 - 99)" << endl; 
        cin >> c.code; 
        cout << "Введите год (2000 - 2010)" << endl; 
        cin >> c.year; 
        cout << "Введите номер месяца (1 - 12)" << endl; 
        cin >> c.month; 
        cout << "Введите продолжительност (в часах, от 1 до 30)" << endl; 
        cin >> c.duration; 
        if (c.code < 10 || c.code > 99 || c.year < 2000 || c.year > 2010 || c.month < 1 || c.month > 12 || c.duration < 1 || c.duration > 30 ) { 
            cout << "Введены неверные данные" << endl; 
            return; 
        }
        if (c.duration <= minClient.duration)
            minClient = c;
    }
    cout << minClient.duration << " "
         << minClient.year << " "
         << minClient.month << endl;
}

void ExamTaskC1_file(const char* filename) {
    using namespace std;
    ifstream fin(filename);
    if (!fin) {
        cout << "Не удалось открыть файл\n";
        return;
    }
    int N;
    fin >> N;
    client minClient = {0, 0, 0, 31};
    for (int i = 0; i < N; i++) {
        client c;
        fin >> c.code >> c.year >> c.month >> c.duration;
        if (c.code < 10 || c.code > 99 ||
            c.year < 2000 || c.year > 2010 ||
            c.month < 1 || c.month > 12 ||
            c.duration < 1 || c.duration > 30) {
            cout << "Ошибка в данных файла\n";
            fin.close();
            return;
        }
        if (c.duration <= minClient.duration)
            minClient = c;
    }
    fin.close();
    cout << "Ответ:" << endl;
    cout << minClient.code << " "
         << minClient.year << " "
         << minClient.month << " "
         << minClient.duration << endl;
}
// ================== Задание 2 ===========================


void vvodfiguri() {
    using namespace std;
    figura f;
    aboutfigure t;
    cout << "Введите цвет фигуры: ";
    cin >> f.color;
    // Ввод типа фигуры
    while (true) {
        cout << "Введите тип фигуры (1 - круг, 2 - квадрат, 3 - отрезок): ";
        cin >> f.type;
        if (cin && f.type >= 1 && f.type <= 3)
            break;
        cout << "Ошибка: неверный тип фигуры. Попробуйте снова.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    // Ввод параметров фигуры
    switch (f.type) {
        case 1:
            while (true) {
                cout << "Введите радиус круга: ";
                cin >> t.radius;
                if (cin && t.radius > 0)
                    break;
                cout << "Ошибка: радиус должен быть положительным числом.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
            break;
        case 2:
            while (true) {
                cout << "Введите сторону квадрата: ";
                cin >> t.storona;
                if (cin && t.storona > 0)
                    break;
                cout << "Ошибка: сторона должна быть положительным числом.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
            break;
        case 3:
            while (true) {
                cout << "Введите длину отрезка: ";
                cin >> t.otrezok;

                if (cin && t.otrezok > 0)
                    break;

                cout << "Ошибка: длина должна быть положительным числом.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
            break;
    }
    // Запись в файл только после корректного ввода
    ofstream file("c.txt", ios::app);
    file << left
         << "| " << setw(10) << f.color
         << "| ";
    switch (f.type) {
        case 1:
            file << setw(10) << "круг"
                 << "| " << setw(10) << t.radius << "|\n";
            break;
        case 2:
            file << setw(10) << "квадрат"
                 << "| " << setw(10) << t.storona << "|\n";
            break;
        case 3:
            file << setw(10) << "отрезок"
                 << "| " << setw(10) << t.otrezok << "|\n";
            break;
    }
    file << string(36, '-') << "\n";
    file.close();
}




void zadanie2() {
    using namespace std;
    ofstream clear("c.txt");
    clear.close();
    int n;
    cout << "Введите количество фигур: ";
    cin >> n;
    if (!cin || n <= 0) {
        cout << "Некорректное количество\n";
        return;
    }
    for (int i = 0; i < n; i++) {
        cout << "\nФигура " << i + 1 << endl;
        vvodfiguri();
    }
    ifstream file("c.txt");
    cout << string(36, '-') << endl;
    cout << left
         << "| " << setw(10) << "Цвет"
         << "| " << setw(10) << "Тип"
         << "| " << setw(10) << "Значение" << "|\n";
    cout << string(36, '-') << endl;
    string line;
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}


// ================== Задание 3 ===========================

void zapolnenie_car(std::vector<car> &cars) {
    using namespace std;
    cout << "Введите количество машин для добавления: ";
    int n;
    cin >> n;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    size_t startSize = cars.size();
    // Показываем, сколько уже есть машин
    cout << "Уже в списке: " << cars.size() << " машин" << endl;
    for (int i = 0; i < n; i++) {
        car newCar;
        cout << "\nМашина #" << startSize + i + 1 << ":" << endl;
        cout << "  Марка: ";
        getline(cin, newCar.marka);
        cout << "  Модель: ";
        getline(cin, newCar.model);
        cout << "  Год: ";
        cin >> newCar.year;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cars.push_back(newCar);
    }
    cout << "\nДобавлено " << n << " машин. Всего в списке: " << cars.size() << endl;
}

void find_cars_by_year_range(const std::vector<car> &cars) {
    using namespace std;
    if (cars.empty()) {
        cout << "Список пуст!\n";
        return;
    }
    int minYear, maxYear;
    cout << "Введите начальный год: ";
    cin >> minYear;
    cout << "Введите конечный год: ";
    cin >> maxYear;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    // Проверка корректности диапазона
    if (minYear > maxYear) {
        swap(minYear, maxYear);
        cout << "Диапазон автоматически исправлен: " << minYear << " - " << maxYear << endl;
    }
    int count = 0;
    cout << "\nАвтомобили с " << minYear << " по " << maxYear << " год:\n";
    for (size_t i = 0; i < cars.size(); i++) {
        if (cars[i].year >= minYear && cars[i].year <= maxYear) {
            cout << "Авто #" << i + 1 << ":\n";
            cout << "  Марка: " << cars[i].marka << "\n";
            cout << "  Модель: " << cars[i].model << "\n";
            cout << "  Год: " << cars[i].year << "\n\n";
            count++;
        }
    }
    if (count == 0) {
        cout << "В указанном диапазоне автомобилей не найдено\n";
    } else {
        cout << "Всего найдено: " << count << " авто\n";
    }
}

void print_car_info(const car &c) {
    using namespace std;
    cout << "Марка: " << c.marka << endl;
    cout << "Модель: " << c.model << endl;
    cout << "Год: " << c.year << endl;
}

void find_cars_by_brand(const std::vector<car> &cars) {
    using namespace std;
    if (cars.empty()) {
        cout << "Список пуст!\n";
        return;
    }
    string searchBrand;
    cout << "Введите марку: ";
    getline(cin, searchBrand);
    int count = 0;
    cout << "\nНайдено:\n";
    for (size_t i = 0; i < cars.size(); i++) {
        if (cars[i].marka == searchBrand) {
            cout << "Авто #" << i + 1 << ":\n";
            cout << "  Марка: " << cars[i].marka << "\n";
            cout << "  Модель: " << cars[i].model << "\n";
            cout << "  Год: " << cars[i].year << "\n\n";
            count++;
        }
    }
    if (count == 0) {
        cout << "Ничего не найдено\n";
    } else {
        cout << "Всего: " << count << " авто\n";
    }
}

void average_year(const std::vector<car> &cars) {
    using namespace std;
    if (cars.empty()) {
        cout << "Список пуст!\n";
        return;
    }
    int sum = 0;
    for (auto &c : cars) {
        sum += c.year;
    }
    cout << "Средний год: " << sum / cars.size() << endl;
}

void main_car() {
    using namespace std;
    vector<car> cars;
    int choice;
    do {
        cout << "\nМеню:" << endl;
        cout << "1. Заполнить список" << endl;
        cout << "2. Показать все автомобили" << endl;
        cout << "3. Показать конкретный автомобиль" << endl;
        cout << "4. Подсчет количество автомобилей определенной марки" << endl;
        cout << "5. Подсчет количество автомобилей в определенный отрезок времени" << endl;
        cout << "6. Средний год выпуска всех автомобилей" << endl;
        cout << "7. Очистить список" << endl;
        cout << "0. Выход" << endl;
        cout << "Выберите: ";
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ошибка ввода! Введите число.\n";
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        switch(choice) {
            case 1:
                zapolnenie_car(cars);
                break;

            case 2:
                if (cars.empty()) {
                    cout << "Список пуст!" << endl;
                } 
                else {
                    cout << "Все автомобили (" << cars.size() << " шт.):" << endl;
                    for (size_t i = 0; i < cars.size(); i++) {
                        cout << "\nАвтомобиль #" << i + 1 << ":" << endl;
                        print_car_info(cars[i]);
                    }
                }
                break;
            case 3:
                if (cars.empty()) {
                    cout << "Список пуст!" << endl;
                } 
                else {
                    int index;
                    cout << "Введите номер автомобиля (1-" << cars.size() << "): ";
                    cin >> index;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    if (index >= 1 && index <= cars.size()) {
                        cout << "\nАвтомобиль #" << index << ":" << endl;
                        print_car_info(cars[index - 1]);
                    } 
                    else {
                        cout << "Неверный номер!" << endl;
                    }
                }
                break;
            case 4:
                find_cars_by_brand(cars);
                break;
            case 5: 
                find_cars_by_year_range(cars);
                break;
            case 6:
                average_year(cars);
                break;
            case 7:
                cars.clear();
                cout << "Список очищен" << endl;
                break;
                
            case 0:
                cout << "Выход" << endl;
                break;
                
            default:
                cout << "Неверный выбор" << endl;
        }
    } while (choice != 0);
}