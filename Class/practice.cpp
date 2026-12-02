#include<iostream>
using namespace std;
class RUPEE;
class DOLLAR
{
  float dollars;
	public:DOLLAR()
	       {
                 dollars=0;
	       } 
	       DOLLAR(float a)
	       {
                dollars = a;
	       } 
	       void print()
	       {
                cout<<dollars<<"$"<<endl;
	       }
	       void ConvertToDollar(RUPEE);
};
class RUPEE
{
  float rupees;
	public:RUPEE()
	       {
                rupees=0;
	       }
	       RUPEE(float a)
	       {
                 rupees=a;
	       }
	       void print()
	       {
                cout<<rupees<<"rs"<<endl;
	       }
	       friend void DOLLAR::ConvertToDollar(RUPEE R);

};
void DOLLAR::ConvertToDollar(RUPEE r)
{

   dollars = r.rupees/85;
}
int main()
{ 
	RUPEE r(200);
	r.print();
	DOLLAR D;
	D.ConvertToDollar( r);
	D.print();
 
}
