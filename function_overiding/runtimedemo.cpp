#include<iostream>
using namespace std;

class Parent
{
 public: Parent()
	 {
           cout<<"Parent cons"<<endl;
	 }
	 ~Parent()
	 {
          cout<<"Pareny dist"<<endl;
	 }
	 void whomi()
	 {
          cout<<"I am Parent"<<endl;
	 }
	 void foo()
	 {
           cout<<"Pareny foo:"<<endl;
	 }
};
class Child: public Parent
{
 public:Child()
	{
         cout<<"Child cons"<<endl;
	}
	~Child()
	{
         cout<<"Child Destructor:"<<endl;
	}
	void whomi()
	{
         cout<<"I am child class"<<endl;
	}
	void foo()
	{
         cout<<"Child foo:"<<endl;
	}
};
int main()
{ 
 Parent *ptr = NULL;
 Child cobj;
 ptr = &cobj;
 ptr->whomi(); //invokes parent whomi func
  ptr->foo();
  //invokes parent foo func
 
 /*cobj.whomi();
 cobj.foo(); */
}
