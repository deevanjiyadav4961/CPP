#include<iostream>
using namespace std;
class Parent
{
  public: Parent()
	  {
            cout<<"parent class constructor"<<endl;
	  }
	  virtual void whomi()=0;
/*	  {
            cout<<"I am parent class"<<endl;
	  }
	 */ 
	  virtual  void foo()
	  {
           cout<<" I am parent foo"<<endl;
	  } 
	  
};
class Child : public Parent
{
  public: Child()
	  {
             cout<<"Child constructor"<<endl;
	  }
	  void whomi()
	  { 
            cout<<"I am child class"<<endl;		  
	  }
	  void foo()
	  {
            cout<<"I am child foo"<<endl;
	  }
};
int main()
{
	Parent *p = new Child;
	 p->whomi();
	 p->foo();
 
}
