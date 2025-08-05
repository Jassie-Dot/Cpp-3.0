// #include<iostream>
// #include<string>
// using namespace std;
// int main()
// {
//    string name="Jaskaranveer Singh";
//    cout<<name;
//    return 0;
// }
#include<iostream>
#include<string>
using namespace std;
int main()
{
   string name;
   cout<<"Enter your name: "<<endl;
   getline(cin,name); // Using spaces
//    cin>>name;
   cout<<name;
   return 0;
}