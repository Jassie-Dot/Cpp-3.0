#include<iostream>
#include<string>
using namespace std;
int main()
{
    string name;
    cout<<"Enter your name : "<<endl;
    getline(cin,name);
    cout<<"Welcome "<<name<<endl;
    int a,b;
    cout<<"Enter the value of a and b : "<<endl;
    cin>>a>>b;
    cout<<"Now we will perform max and min actions : "<<endl;
    cout<<"The maximum is "<<max(a,b)<<endl;
    cout<<"The minimum is "<<min(a,b)<<endl;

    return 0;
}