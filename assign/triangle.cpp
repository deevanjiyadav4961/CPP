#include <iostream>
using namespace std;
 class triangle
{
    float base;  
    float a,b;  //a(side1) b(side2)
    float h;    
	public: triangle()
		{
		 cout<<"Enter base  a b h"<<endl;	
                 cin>>base>>a>>b>>h;
		}
		float A,para;
		void calArea()
		{
                  A = (b*h)/2;  
		}
		void calperimeter()
		{
       			 para = base + a +b;
		}
		void print()
		{
                 cout<<" area: "<<A<<endl;
		 cout<<" para: "<<para<<endl;
		}
		~triangle()
		{
                 cout<<"triangle destructed"<<endl;
		} 
 
};

int main()
{
	triangle first;
	first.calArea();
	first.calperimeter();
	first.print();
  
}
