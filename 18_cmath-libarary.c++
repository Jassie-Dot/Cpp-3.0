#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main()
{
    string name;
    cout << "Enter your name, Sir!" << endl;
    getline(cin, name);

    cout << "Welcome to the cmath library calculator, " << name << "!" << endl;

    string op;
    cout << "Which operation do you want to use (sqrt, pow, log): ";
    cin >> op;  // This line was missing

    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (op == "sqrt")
    {
        cout << "The square root of a is " << sqrt(a) << endl;
        cout << "The square root of b is " << sqrt(b) << endl;
    }
    else if (op == "pow")
    {
        cout << "a raised to the power of b is " << pow(a, b) << endl;
        cout << "b raised to the power of a is " << pow(b, a) << endl;
    }
    else if (op == "log")
    {
        cout << "The log value of a is " << log(a) << endl;
        cout << "The log value of b is " << log(b) << endl;
    }
    else
    {
        cout << "INVALID OPERATION!" << endl;
    }

    return 0;
}
