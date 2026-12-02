#include<iostream>
using namespace std;
class Complex
{
        private:  int real,img;
	public:Complex(int a=0,int b=0):real(a),img(b){};
	       friend Complex operator+(Complex &c1,Complex &c2);
	       void print()
	       {
                 if(img<0)
			 cout<<real<<img<<"i"<<endl;
		  else cout<<real<<"+"<<img<<"i"<<endl;
	       }


};

Complex operator+(Complex &c1,Complex &c2)
{
   return Complex((c1.real+c2.real),(c1.img+c2.img));
}
int main()

{
	Complex c1(2,2),c2(2,3);
	Complex c3 = c1+c2;
	c3.print();


}
