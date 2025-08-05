#include<iostream>
#include<string>
#include<stdio.h>
#include<limits> // Required for numeric_limits
#include<algorithm>

using namespace std;

struct security
{
    string name;
    int password;
    int date_of_birth;
    string favorite_name; // Changed to favorite_name for clarity
    int employeeid;
    
};

int main()
{
    security lenovota;
    cout<<"*********************************************************************"<<endl; cout<<endl;
    cout<<"HEY WELCOME TO THE SECURITY VERIFICATION....!"<<endl;
    cout<<"----------------------------------------------------------------------"<<endl; cout<<endl;
    cout<<"Enter your name sir...!"<<endl;
    getline(cin,lenovota.name);
    cout<<endl;
    cout<<"Welcome to the LENOVOTA Program..."<<endl;
    cout<<endl;
    cout<<"--------------------------------------------------------------------------------"<<endl;
    cout<<"--------------------ACTIVATING THE LEOVOTA SECURITY FEATURES--------------------"<<endl;
    cout<<endl;
    cout<<lenovota.name<<" Please enter your employee ID : ";
    cin >> lenovota.employeeid;

    // Clear the input buffer after reading an integer
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (lenovota.employeeid == 150680 || lenovota.employeeid == 0) // Use 0 instead of 000000
    {
        cout<<"----------First step of security varification completed----------"<<endl; cout<<endl;
        cout<<"Lets move to the seconf step of the securrity verification: "<<endl;

        cout<<endl;
        cout<<"Please enter your password: ";
        cin >> lenovota.password;
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear buffer

        if (lenovota.password == 12345 || lenovota.password == 0) // Use 0 instead of 00000
        {
            cout<<"----------Second step of security varification completed----------"<<endl; cout<<endl;
            cout<<"Lets move to the third step of the securrity verification: "<<endl;

            cout<<endl;
            cout<<"Please enter your date of birth: ";
            cin >> lenovota.date_of_birth;
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear buffer

            if (lenovota.date_of_birth == 15062004 || lenovota.date_of_birth == 0) // Use 0 instead of 00000000
            {
                cout<<"----------Third step of security varification completed----------"<<endl; cout<<endl;
                cout<<"Lets move to the fourth step of the securrity verification: "<<endl;

                cout<<endl;
                cout<<"Please enter your favourite name: ";
                getline(cin, lenovota.favorite_name); // Use getline for strings

                // You can add a check for the favorite name here if needed
                // if (lenovota.favorite_name == "some_name") { ... }

                cout << endl;
                cout << "----------All security steps completed. Access Granted!----------" << endl;
            }
            else
            {
                cout<<"Wrong date of birth..(ACCESS DENIED!)"<<endl;
            }
        }
        else
        {
            cout<<"Wrong password..(ACCESS DENIED!)"<<endl;
        }
    }
    else
    {
        cout<<"Wrong employee Id..(ACCESS DENIED!)"<<endl;
    }

    return 0; // Added return 0 for good practice
}
