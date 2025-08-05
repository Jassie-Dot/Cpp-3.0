#include <iostream>
#include <string>
using namespace std;
int main()
{
    string name;
    cout << "Enter your name : " << endl;
    getline(cin, name);
    cout << endl;
    cout << "Welcome to the odd-even identifier, " << name << endl;
    cout << endl;
    int a;
    cout << "Enter a integer. " << endl;
    cin >> a;
    if (a % 2 == 0)
    {
        cout << "The number is even. " << endl;
    }
    else
    {
        cout << "The number is odd. " << endl;
    }
    return 0;
}