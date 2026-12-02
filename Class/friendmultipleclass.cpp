#include<iostream>
using namespace std;
class Square;
class Rectangle 
{
 float area,pera,l,b;
	public:Rectangle()
	       {
                 cout<<"Enter length and bredth:"<<endl;
		 cin>>l>>b;
	       }
	       void CalArea()
	       {
                 area = l*b;
	       }
	       void CalPara()
	       {
                 pera = 2*(l+b);
	       }
    friend void print(Rectangle &,Square &);
  }; 
class Square
{
   float area,para,side;
	public: Square()
		{
                 cout<<"Enter the side of square:"<<endl;
		 cin>>side;
		}
		void CalArea()
		{
                 area = side * side;
		}
		void CalPara()
		{
                    para =  4*side;
		}
            friend void print(Rectangle &,Square &);
 
};
void print(Rectangle &r,Square &s)
{
 cout<<"Rectangle details :"<<endl;
 cout<<"len:"<<r.l<<endl;
 cout<<"breadth:"<<r.b<<endl;
 cout<<"area:"<<r.area<<endl;
 cout<<"para"<<r.pera<<endl;
 cout<<"Square detail"<<endl;
 cout<<"side:"<<s.side<<endl;
cout<<"area:"<<s.area<<endl;
 
}
int main()
{
  Rectangle robj;
  Square sobj;
  robj.CalArea();
  robj.CalPara();
  sobj.CalArea();
  sobj.CalPara();
  print(robj,sobj);

}
