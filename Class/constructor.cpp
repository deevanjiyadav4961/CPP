#include <iostream>
using namespace std;

class Rectangle 
{
  public : int length;
	   int breadth;

  Rectangle()
  {
   length =1;
   breadth =1;
  	  
  }

  Rectangle(int l,int b)
  {
   length = l;
   breadth = b;
  }  
  Rectangle(Rectangle(&r))
  {
     length = r.length;
     breadth = r.breadth;
  }
  void print()
  {
   cout<<"l="<<length<<endl<<"b="<<breadth<<endl;
  }



};
int main()
{
 Rectangle r;
 r.print();
 Rectangle r2(12,11);
 r2.print();
 Rectangle r3(r2);
 r3.print();

 Rectangle r4(r);
 r4.print();
}
