// #include <iostream>
// #include <string>

// using namespace std;
// int main()
// {
//     string firstname;
//     cout<<"Enter your first name: ";
//     cin>>firstname;
//     string lastname;
//     cout<<"Enter your last name: ";
//     cin>>lastname;
//     cout<<"Your full name is : "<<firstname+" "+lastname;
//     return 0;
// }
#include <iostream>
#include <string>

using namespace std;
int main()
{
    string firstname;
    cout<<"Enter your first name: ";
    cin>>firstname;
    string lastname;
    cout<<"Enter your last name: ";
    cin>>lastname;
    cout<<firstname.append(" ").append(lastname);
    return 0;
}