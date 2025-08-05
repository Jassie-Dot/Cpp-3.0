// #include<iostream>
// #include<string>
// using namespace std;
// int main()
// {
//     string mystring="Hello";
//     cout<<mystring.at(0);
// }
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string name = "Kassie";
    cout << "The name Kassie is wrong we will correct it." << endl;
    name.at(0) = 'J';
    cout << "The correct version is " << endl;
    cout << name;

    return 0;
}