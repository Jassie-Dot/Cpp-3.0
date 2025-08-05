#include <iostream>
using namespace std;
int main()
{
    float pi = 3.14;
    double radius;
    cout << "Enter the radius of the circle to calculate circumference and area." << endl;
    double circumference = 2 * pi * radius;
    cout<<"The circumference of the circle is "<<circumference<<endl;
    cout<<"The area of circle is "<<pi*radius*radius<<endl;
    return 0;
}