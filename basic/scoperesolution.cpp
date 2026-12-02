#include<iostream>
using namespace std;
int x = 199;
int main()
{
 int x = 40;
 cout<<"local:"<<x<<endl;
 cout<<"global:"<<::x<<endl;

}
