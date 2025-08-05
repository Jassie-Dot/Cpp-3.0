#include <iostream>
#include <string>
using namespace std;
int main()
{
    cout << "Wecome to the switch statement calculator...!" << endl;
    string name;
    cout << endl;
    cout << "Enter your name.." << endl;
    getline(cin, name);
    cout << endl;
    double a, b;
    cout << "Enter the 2 integer." << endl;
    cin >> a >> b;
    cout << endl;
    char op;
    cout << "Which operation you want to use..?" << endl;
    cin >> op;
    switch (op)
    {
    case '+':
        cout << "The addition is " << a + b << endl;
        break;
    case '-':
        cout << "The subraction is " << a - b << endl;
        break;
    case '*':
        cout << "The multiply is " << a * b << endl;
        break;
    case '/':
        cout << "The divide is " << a / b << endl;
        break;
    default:
        cout << "INVALID CHARACTER ENTERED...!" << endl;
        break;
    }
    return 0;
}