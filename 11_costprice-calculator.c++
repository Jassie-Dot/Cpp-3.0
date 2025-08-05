#include<iostream>
using namespace std;
int main()
{
   int items;
   cout<<"Enter the number of items: ";
   cin>>items;
   double cost_per_item;
   cout<<"Enter the cost per item: ";
   cin>>cost_per_item;
   double total_cost;
   total_cost=items*cost_per_item;
   cout<<"The total cost is: "<<total_cost;
   cout<<endl;

   return 0;
}
