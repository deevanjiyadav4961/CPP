#include<iostream>
using namespace std;
class parent
{
 public:
	 void display()
	 {
            cout<<"Display of Base"<<endl;
	 }
};
class child: public parent
{
  public:
        virtual   void display()
	  {
           cout<<"Display of child"<<endl;
	  } 
}; 
int main()
{
 child c;
 c.display();
 parent *p = new child();
 p->display();
}
