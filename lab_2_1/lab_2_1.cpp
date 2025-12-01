// Lab_2_1.cpp 
// < Проць Максим Петрович > 
// Лабораторна робота № 2. 
// Лінійні програми. 
// Варіант 25
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    double a;  
    double z1;  
    double z2;  

    cout << "a = ";
    cin >> a;

    z1 = 1 - 0.25 * pow(sin(2 * a), 2) + cos(2 * a);
    z2 = pow(cos(a), 2) + pow(cos(a), 4);

    cout << fixed << setprecision(6);
    cout << endl;
    cout << "z1 = " << z1 << endl;
    cout << "z2 = " << z2 << endl;

    return 0;
}