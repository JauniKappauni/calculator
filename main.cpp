#include <iostream>
using namespace std;

double Add(int x, int y)
{
    return x + y;
}

double Subtract(int x, int y)
{
    return x - y;
}

double Multiply(int x, int y)
{
    return x * y;
}

double Divide(int x, int y)
{
    return x / y;
}

int main()
{
    cout << "Please enter a operation.\n";
    cout << "1: Add\n";
    cout << "2: Subtract\n";
    cout << "3: Multiply\n";
    cout << "4: Divide\n";
    int operation;
    double x;
    double y;
    cin >> operation;
    cout << "Enter x: ";
    cin >> x;
    cout << "Enter y: ";
    cin >> y;
    switch (operation)
    {
    case 1:
        cout << Add(x, y);
        break;

    case 2:
        cout << Subtract(x, y);
        break;

    case 3:
        cout << Multiply(x, y);
        break;

    case 4:
        cout << Divide(x, y);
        break;

    default:
        break;
    }
}