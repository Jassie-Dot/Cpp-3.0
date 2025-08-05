// // Local Scope
// #include <iostream>
// #include <string>
// using namespace std;

// void function()
// {
//     int x = 5;
//     cout << x;
// }
// int main()
// {
//     function();
//     return 0;
// }

// Variable created outside the function is called global scope

#include <iostream>
#include <string>
using namespace std;
int x = 5;
void function()
{
    cout << x << endl;
}
int main()
{
    function();
    return 0;
}