#include<iostream>
#include<string>
using namespace std;
int main()
{
    cout<<"Welcome to the calculator...!"<<endl;
    int a,b;
    cout<<"Enter the value of a "<<endl;
    cin>>a;
    cout<<"Enter the value of b : "<<endl;
    cin>>b;
    string op;
    cout<<"Enter the operation you want to do(+ - * / )"<<endl;
    if(op=="+")
    {
        cout<<"The add of the number is "<<a+b<<endl;
    }
    else if(op=="-"){
        cout<<"The sub of the number is "<<a-b<<endl;
    }
    else if(op=="*"){
        cout<<"The multiplication of the number is "<<a*b<<endl;
    }
    else if(op=="/"){
        cout<<"The division of the number is "<<a/b<<endl;
    }
    else{
        cout<<"INVALID OPERATION...!"<<endl;
    }

    return 0;
}