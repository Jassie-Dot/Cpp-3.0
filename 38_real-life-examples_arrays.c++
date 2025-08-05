#include<iostream>
#include<string>
#include<stdio.h>
using namespace std;
int main()
{
    int ages[8]={20,22,18,35,48,26,87,70};

    float avg,sum=0;
    int i;

    int length=sizeof(ages)/sizeof(ages[0]);

    for(int age:ages){
        sum +=age;
    }
    avg=sum/length;
    cout<<"The average age is "<<avg<<" ";

    return 0;
}