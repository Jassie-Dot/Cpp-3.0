/*
    Structures are the way to group several related variables
    into one place.

    Each varible in the structure is khown as a member
    of the structure.

    Unlike an array, a structure can contain many different
    data types: int, string, bool etc.
*/

#include <iostream>
#include <string>
#include <stdio.h>
using namespace std;
struct // structure declaration
{
    int num;         // Member(int variable)
    string mystring; // Member (String variable)
} jassie;

int main()
{
    jassie.num = 1;
    jassie.mystring = "Hello World";

    cout << jassie.num << endl;
    cout << jassie.mystring << endl;

    return 0;
}
