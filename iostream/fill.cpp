#include<iostream>
using namespace std;
int main()
{
 int num;
 cout<<"Enter the num:"<<endl;
 cin>>num;
 cout.width(5); // printf ("%5d",num);
 cout.fill('*');
 cout<<num<<endl;
}
