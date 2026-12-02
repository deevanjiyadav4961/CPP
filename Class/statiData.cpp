#include<iostream>
using namespace std;
class ABC 
{
  int a,b;
  static int c;
	public:ABC()
	       {
                 cout<<"Enter a & b:"<<endl;
		 cin>>a>>b;
		 c++;
	       } 
	       ABC(int x,int y)
		{
                  a = x;
		  b =y;
		  c++;
		}
	       ABC(ABC &obj)
	       {
                  a = obj.a;
		  b = obj.b;
		  c++;
	       }
	       void print()
	       {
                cout<<"a: "<<a<<endl;
		cout<<"b: "<<b<<endl;
		cout<<"c: "<<"total object created till now:"<<c<<endl;

	       }

               
};
int ABC:: c=1000; /* definetion of static memebe of ABB */
void fun()
{
  ABC obj;
  obj.print();
} 
int main()
{
	ABC obj1;
	obj1.print();
	ABC obj2(30,30);
	 obj2.print();
	 fun();
	 ABC obj3(obj1);
	 obj3.print();
	 ABC obj4 = obj3;
	 obj4.print();
}
