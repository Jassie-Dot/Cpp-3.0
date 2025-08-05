// Arrays are used to store the data in bulk without declaring
#include<iostream>
#include<string>
#include<stdio.h>
using namespace std;
int main()
{
   string cars[4]={"Volvo","BMW","Ford","Mazda"};
   cout<<cars[0]; cout<<", This is safest car in the world."<<endl;
   cars[0]="mustang";
   cout<<cars[0]<<" is a muscle car."<<endl;
   return 0;
}