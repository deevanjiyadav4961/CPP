#include<iostream>
using namespace std;
class Complex
{ 
   private: int real,img; 
   public: Complex()
	   {
              real =0;
	      img =0;
	   }	   
	   Complex(int r, int i)
	   {
               real =r;
	       img =i;
	   }
	   Complex(Complex &A)
	   { 
              real =  A.real;
	      img = A.img ;   
	   }
	   Complex  operator+(Complex &obj)
	   {
              return Complex((real+obj.real) ,(img +obj.img));
	   } 
	   void print()
	   {
             //if(img<0)
	     // cout<<real<<img<<"i"<<endl;
	    // else cout<<real<<"+"<<img << endl;
	    cout<<real;
	    if(img>=0)
		    cout<<"+";
	    cout<<img<<"i"<<endl;
	   }


};
int main()
{
  Complex c1(2,3) , c2(3,4);
   Complex c3 = c1+c2;
   c3.print();
 
}
