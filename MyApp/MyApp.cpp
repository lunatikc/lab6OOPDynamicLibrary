#include <iostream>
#include <Windows.h>
#include "Bitstring.h"
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Bitstring a, b, c;
    int n;

    cout << "Ініціалізація a:" << endl;
    a.Init(0xAAAAAAAA, 0x55555555);
    a.Display();

    cout << "\nВведення b:" << endl;
    b.Read();
    b.Display();

    cout << "\nAND:" << endl;
    c = a.And(b);
    c.Display();

    cout << "\nOR:" << endl;
    c = a.Or(b);
    c.Display();

    cout << "\nXOR:" << endl;
    c = a.Xor(b);
    c.Display();

    cout << "\nNOT (a):" << endl;
    c = a.Not();
    c.Display();

    cout << "\nВведіть кількість бітів для зсуву вліво: ";
    cin >> n;
    c = a.ShiftLeft(n);
    cout << "зсув a вліво на " << n << " бітів:" << endl;
    c.Display();

    cout << "\nВведіть кількість бітів для зсуву вправо: ";
    cin >> n;
    c = b.ShiftRight(n);
    cout << "зсув b вправо на " << n << " бітів:" << endl;
    c.Display();
    return 0;
}