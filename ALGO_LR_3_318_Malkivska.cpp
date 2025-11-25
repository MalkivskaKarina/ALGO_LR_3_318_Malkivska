#include <iostream>
#include <cmath>
using namespace std;

// ---------------- Завдання 1 ----------------
void task1() 
{
    int year;
    cout << "Введіть рік: ";
    cin >> year;

    bool leap = ( (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0) );

    if (leap)
        cout << "Цей рік має 366 днів (високосний)." << endl;
    else
        cout << "Цей рік має 365 днів (звичайний)." << endl;
}

// ---------------- Завдання 2 ----------------
void task2() 
{
    double x, y, r, a;

    cout << "Введіть координати точки (x y): ";
    cin >> x >> y;

    cout << "Введіть радіус кола (r): ";
    cin >> r;

    cout << "Введіть сторону квадрата (a): ";
    cin >> a;

    bool inSecondQuadrant = (x < 0 && y > 0);
    bool insideSquare = (abs(x) <= a / 2.0 && abs(y) <= a / 2.0);
    bool outsideCircle = (x * x + y * y > r * r);

    if (inSecondQuadrant && insideSquare && outsideCircle)
        cout << "Точка потрапляє в фігуру 21 варіанту." << endl;
    else
        cout << "Точка НЕ потрапляє в фігуру 21 варіанту." << endl;
}

// ---------------- Меню ----------------
int main() 
{
    int choice;

    do {
        cout << "\n===== М Е Н Ю =====\n";
        cout << "1 — Визначення високосного року\n";
        cout << "2 — Перевірка точки (варіант 21)\n";
        cout << "3 — Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
            case 1:
                task1();
                break;

            case 2:
                task2();
                break;

            case 3:
                cout << "Вихід з програми.\n";
                break;

            default:
                cout << "Невірний вибір! Спробуйте ще раз.\n";
        }

    } while (choice != 3);

    return 0;
}
