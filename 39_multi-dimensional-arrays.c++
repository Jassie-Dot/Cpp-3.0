#include <iostream>
#include <string>
#include <stdio.h>
using namespace std;
int main()
{
    // 2 dimensional arrays
    string letters[2][4] = {
        {"A","B","C","D"},
        {"E","F","G","H"}
    };
    cout<<letters[0][3]<<endl;
    // 3 dimensional arrays
    string letters3D[2][2][2] = {
        {
            {"A", "B"},
            {"C", "D"}
        },
        {
            {"E", "F"},
            {"G", "H"}
        }
    };
    cout<<letters[1][2];

    return 0;
}