// Lab_5_2.cpp
// Гаталевич Олександр Іванович
// Лабораторна робота № 5.2
// Обчислення суми ряду Тейлора за допомогою функцій.
// Варіант 18

#include <iostream>
#include <cmath>
#include <Windows.h>

using namespace std;

double ln_series(double x, int n) {
    double S = 0;
    for (int i = 0; i <= n; i++) {
        S += pow(-1, i) * pow(x - 1, i + 1) / (i + 1);
    }
    return S;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double x;
    int n;
    cout << "x = "; cin >> x;
    cout << "n = "; cin >> n;

    cout << "ln(x) ≈ " << ln_series(x, n) << endl;
    cout << "ln(x) = " << log(x) << endl;

    cin.get();
    return 0;
}
