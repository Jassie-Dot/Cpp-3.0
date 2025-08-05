/*
Namespaces= Provides a solution for preventing name conflicts in large projects. Each entity neend a unique named entities as long as the namespaces are different.
*/
#include <iostream>
using namespace std;
namespace first
{
    int x = 2;
}
namespace second
{
    int x = 3;
}
int main()
{
    int x = 1;
    cout << "The local value of x is " << x << endl;
    cout << "The value of first namespace of x is " << first::x << endl;
    cout << "The value of second namespace of x is " << second::x << endl;
    return 0;
}