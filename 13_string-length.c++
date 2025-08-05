// To get the length of a string, Use the length() function.
#include<iostream>
#include<string>
using namespace std;
int main()
{
   string name;
   cout<<"Enter your name: "<<endl;
   getline(cin,name);

   cout<<"Your name is "<<name<<" and length of your name including space is "<<name.length()<<endl;
   return 0;
}