#include<iostream>
using namespace std;
int main()
{
  int *p;
  p = new int;
  cout<<"enter the *p"<<endl;
  cin>>*p;
  cout<<"value at p: "<<*p<<endl;
  cout<<"address of p: "<<p<<endl;
  delete p;
}

