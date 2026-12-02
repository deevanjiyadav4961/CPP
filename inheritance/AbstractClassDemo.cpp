#include<iostream>
using namespace std;
#include"shape.cpp"
#include"Circle.cpp"
#include"Rectangle.cpp"
int main()
{
 char choice;
 Shape *ptr = NULL;
 cout<<"r.rectangle c.circle "<<endl;
 cout<<"Enter a choice"<<endl;
 cin>>choice;
 switch(choice)
 {
  case 'r': ptr = new Rectangle ;
	         break;
  case 'c': ptr = new Circle;
                  break;	    
 }
 if(ptr)
 {
  ptr->whomi();
  ptr->CalArea();
  ptr->CalPeri();
  ptr->Print();
  delete ptr;
 }
}
