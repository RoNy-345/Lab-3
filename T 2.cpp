#include <iostream>
using namespace std;
int main()
{
int noItems,price;
double cost=0;

cout<<"Enter item price: ";
cin>>price;

cout<<"Enter No items: ";
cin>>noItems;

cost= noItems*price;
if (noItems>2 && price>=100)
{
cost=cost * 0.95;
if (cost>1000)
cost*=0.95;
}
else
cost=noItems*price+10;
cout<<"Total cost = "<<cost;
return 0;
}