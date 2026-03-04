#include "Fraction.h"
#include <iostream>
#include <Windows.h> // Потрібно для SetConsoleCP та SetConsoleOutputCP

using namespace std;

int main()
{
    // Налаштування для правильного відображення української мови в консолі
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    // Або альтернативний варіант: setlocale(LC_ALL, "Ukrainian");

    Fraction f1, f2;

    cout << "--- Введення першого числа ---" << endl;
    f1.Read();

    cout << "\n--- Введення другого числа ---" << endl;
    f2.Read();

    cout << "\nЧисло 1: "; f1.Display();
    cout << "\nЧисло 2: "; f2.Display();
    cout << endl << endl;

    cout << "--- Результати порівняння ---" << endl;

    if (f1 > f2)  cout << "f1 > f2  (Перше число більше)" << endl;
    else if (f1 < f2)  cout << "f1 < f2  (Перше число менше)" << endl;
    else if (f1 == f2) cout << "f1 == f2 (Числа рівні)" << endl;

    // Решта перевірок (>=, <=, !=) працюватимуть так само
    if (f1 != f2) cout << "f1 != f2 (Числа не рівні)" << endl;

    system("pause"); // Щоб консоль не закрилася одразу
    return 0;
}