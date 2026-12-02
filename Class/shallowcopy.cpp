#include <iostream>
using namespace std;
class test {

          int a;
	  int *p;
	public: test(int x)
	  {
           a =x;
	   p = new int[a];
	  }
	  test (test &t)
	  {
            a=t.a;
	    p=t.p;
	  }
	  void input()
	  {
             for(int i=0;i<a;i++)
	     {
              cin>>p[i];
	     }
	  }
	  void print()
	  {
            for(int i=0;i<a;i++)
	    {
             cout<<p[i];
	    }
	    cout<<endl;
	  }

};
int main()
{
   test t(5);
    t.input();
    test t2(t);
    t2.input();
    t.print();
    t2.print();
  

}









