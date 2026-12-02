#include<iostream>
using namespace std;
class Complex 
{
  int val;
  public:Complex(int a):val(a){}
	 Complex  operator+(Complex &obj)
	 {
          // return Complex(val+obj.val);
	  Complex t;
	   t.val=val+obj.val;
	   return t;
	 }
	 void print()
	 {
          cout<<"val:"<<val<<endl;
	 } 
               
}; 
int main()
{
	Complex obj1(5),obj2(2);
	Complex obj3 = obj1+obj2;
	obj3.print();

}
