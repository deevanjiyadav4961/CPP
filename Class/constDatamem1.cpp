#include<iostream>
using namespace std;
class Student
{
 int a ;
 const int b;
	public:Student():b(10)
	       {
                 cout<<"Enter a :"<<endl;
		 cin>>a;
	       } 
	       Student(int c):b(30)
	       {
		 a =c;     
	       }
	       Student(Student &r):b(r.b)
	       {
                   a = r.a;
	       }
	       void print()

	       {
                   cout<<"a : "<<a<<endl;
		   cout<<"b: :"<<b<<endl;
	       }
	       void inc()
	       {
                ++a;
	   //	b++;  ERROR Read only member
	       // b=b+10;
	       }

};
int main()
{
	Student A;
	A.print();
	Student B(90);
	B.print();

}
