#include <iostream>
#include "h.h"
#ifdef _WIN64
#include <windows.h>
#endif


int main() {
    using namespace std;
    #ifdef _WIN64
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    #endif
    int choice;
    do {
        cout << "\n=== Выберите задания ===" << endl;
        cout << "1. ExamTaskC1" << endl;
        cout << "2. Задание 1" << endl;
        cout << "3. Задание 4" << endl;
        cout << "0. Выход" << endl;
        cout << "Выберите: ";
        cin >> choice;
        cin.ignore();
        switch (choice) {
        case 1: 
            {
            int k;
            cout << "1 — ввод вручную, 2 — с файла: ";
            cin >> k;
            cin.ignore();
            if (k == 1) {
                ExamTaskC1();
            }
            else if (k == 2) {
                char filename[100];
                cout << "Введите имя файла: ";
                cin >> filename;
                cin.ignore();
                ExamTaskC1_file(filename);
            }
            else {
                cout << "Введены неверные данны\n";
            }
            break;
        }
        case 2:
            zadanie2();
            break;

        case 3:
            main_car();
            break;

        case 0:
            cout << "Программа закончена\n";
            break;

        default:
            cout << "Введены неверные данные\n";
        }
    } while (choice != 0);
    return 0;
}
