#include<iostream>
using namespace std;
class ABC
{
	int x,y;
	public:ABC()
	       {
                  cout<<"ENter the x &y :"<<endl;
		  cin>>x>>y;
	       }
	       void print()
	       {
                 cout<<"x: "<<x<<endl;
		 cout<<"y: "<<y<<endl;

	       }
	       void INC()
	       {
                 ++x;
		 ++y;
	       }
	     / friend void sum(ABC); // friend function declaration 

};
void sum (ABC o )
{
    cout<<"sum :"<<o.x+o.y<<endl;
}
int main()
{
   ABC obj;
   obj.print();
   obj.INC();
  sum(obj);
}
