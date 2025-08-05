// #include <iostream>
// #include <stdio.h>
// #include <string>
// using namespace std;
// int main()
// {
//     string cars[] = {"Volvo", "BMW", "Ford", "Mazda", "Tesla"};
//     cout << cars[1] << endl;
//     cout << "This is my fav car..." << endl;

//     return 0;
// }

// Omit elements on declaration

#include <iostream>
#include <string>
#include <stdio.h>
using namespace std;
int main()
{
    string cars[4];
    cars[0] = "volvo";
    cars[1] = "BMW";
    cars[2] = "Ford";
    cars[3] = "Mazda";
    return 0;
}