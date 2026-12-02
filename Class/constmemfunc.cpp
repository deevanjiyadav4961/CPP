#include<iostream>
using namespace std;
class ABC
{
 int x;
 int y;
	public: ABC()
		{
                  cout<<"Enter the and y:"<<endl;
		  cin>>x>>y;
		}
		void Inc()
		{
                 ++x;
		 ++y;
		}
		void print()const
		{
                 /*  ++x; //read only object 
		 ++y; //read only object */
		     cout<<x<<endl;
		     cout<<y<<endl;
		}

 
};
int main()
{
   ABC obj1;
   obj1.print();
   obj1.Inc();
   obj1.print();
}
