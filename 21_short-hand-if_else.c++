// Syntax= (condition) ? expressionTrue:expressionFalse;
#include <iostream>
#include<string>
using namespace std;
int main()
{
    int age;
    cout<<"Enter your age : "<<endl;
    cin>>age;
    string result=(age>=18)?"You can drive" :" You can't drive" ;
    cout<<result;
    return 0;
}