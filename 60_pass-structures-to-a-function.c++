/*
    This is useful when you want to work with grouped data inside a function.  
*/
#include<iostream>
#include<string>

using namespace std;

struct car
{
    string brand;
    int year;
};

void function(car c){
    cout<<" Brand: "<<c.brand<<", year: "<<c.year<<endl;
}

int main()
{
   car mycar={"Toyota",2020};
   function(mycar);
   return 0;
}