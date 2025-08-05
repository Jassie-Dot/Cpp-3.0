#include<iostream>
using namespace std;
int main()
{
   for(int j=1; j<=3; ++j){
    cout<<"Outer: "<<j<<" ";
    for(int k=1; k<=3; ++k){
        cout<<"Inner: "<<" ";
    }
   }
   return 0;
}