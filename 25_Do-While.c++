// #include <iostream>
// using namespace std;
// int main()
// {
//     int i = 0;
//     do
//     {
//         cout << i << endl;
//         i++;
//     } while (i < 5);
//     return 0;
// }
#include <iostream>
using namespace std;
int main()
{
    int n;
    do
    {
        cout << "Enter a positive number: " << endl;
        cin >> n;
    } while (n < 0);
    return 0;
}