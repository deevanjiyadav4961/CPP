#include<iostream>
using namespace std;
class Complex
{
   float real,img;
	public:Complex(int a=0,int b=0);
	       Complex(Complex &);
	       Complex & operator+(Complex &);
	       Complex  operator-(Complex);
	       Complex &operator+(int );
	       Complex &operator-(int);
	       void print( );
};
