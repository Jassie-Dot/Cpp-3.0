// #include<iostream>
// #include<stdio.h>
// #include<string>
// using namespace std;
// int main()
// {
//    string cars[5]={"Volvo","BMW","Ford","Mazda"};

//    for(int i=0; i<5; i++){
//     cout<<cars[i]<<" ";
//    }
//    return 0;
// }
// #include <iostream>
// #include <stdio.h>
// #include <string>
// using namespace std;
// int main()
// {
//     int numbers[5] = {10, 20, 30, 40, 50};
//     for (int i = 0; i < 5; i++)
//     {
//         cout << numbers[i] << " ";
//     }
//     return 0;
// }
// #include<iostream>
// #include<stdio.h>
// // #include<string>
// using namespace std;
// int main()
// {
//    int num[5]={10,20,30,40,50};

//    for(int i:num){
//     cout<<i<<" ";
//    }
//    return 0;
// }
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string cars[5] = {"Volvo", "BMW", "Ford", "Mazda", "Tesla"};

    for (string car : cars)
    {
        cout << car << " ";
    }
    return 0;
}