// Lab_04_5.cpp
// Ксенжик Сергій
// Лабораторна робота № 4.5
// «Попадання» у плоску фігуру.
// Варіант 11
#include <iostream>
#include <iomanip>
#include <cmath>
#include <ctime>
using namespace std;

int main()
{
    double x, y, R;
    srand((unsigned)time(NULL)); // генератор випадкових чисел

    cout << "R = ";
    cin >> R;

    cout << endl << "=== manual ===" << endl;
    for (int i = 0; i < 10; i++)
    {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;

        if ((x >= 0 && y >= 0 && x * x + y * y <= R * R) ||
            (x <= 0 && y <= 0 && x + y + R >= 0))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }



    cout << endl << "=== random [-R; R] ===" << endl;
    cout << fixed;
    cout << "------------------------------------" << endl;
    cout << "|" << setw(10) << "x"
        << " |" << setw(10) << "y"
        << " |" << setw(10) << "Result" << " |" << endl;
    cout << "------------------------------------" << endl;

    for (int i = 0; i < 10; i++)
    {
        
        x = 2.0 * R * rand() / RAND_MAX - R;
        y = 2.0 * R * rand() / RAND_MAX - R;

        
        if ((x >= 0 && y >= 0 && x * x + y * y <= R * R) ||
            (x <= 0 && y <= 0 && x + y + R >= 0))
        {
            
            cout << "|" << setw(10) << setprecision(2) << x
                << " |" << setw(10) << setprecision(2) << y
                << " |" << setw(10) << "yes" << " |" << endl;
        }
        else
        {
            
            cout << "|" << setw(10) << setprecision(2) << x
                << " |" << setw(10) << setprecision(2) << y
                << " |" << setw(10) << "no" << " |" << endl;
        }
    }

    cout << "------------------------------------" << endl;
    return 0;
}