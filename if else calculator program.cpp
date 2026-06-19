#include <iostream>
using namespace std;

int main()
{
    int a, b;
    char op;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    if(op == '+')
    {
        cout << "Result = " << a + b;
    }
    else if(op == '-')
    {
        cout << "Result = " << a - b;
    }
    else if(op == '*')
    {
        cout << "Result = " << a * b;
    }
    else if(op == '/')
    {
        if(b != 0)
        {
            cout << "Result = " << a / b;
        }
        else
        {
            cout << "Error: Division by zero";
        }
    }
    else
    {
        cout << "Invalid Operator";
    }

    return 0;
}