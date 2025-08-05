#include<iostream>
#include<string>
using namespace std;
// Global variable
int x=5;

void function(){
    // Local variable with the same name as the global variable
    int x=22;
    cout<<x<<endl;
}
int main()
{
   function();
   cout<<x; //Refers to the global variable x
   return 0;
}