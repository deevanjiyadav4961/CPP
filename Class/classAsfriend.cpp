#include<iostream>
using namespace std;
class DOLLAR;
class RUPEE
{ 
 float rupees;
	public:RUPEE()
	       {
                 rupees=0;
	       }
	       RUPEE(float a)
	       {
                rupees = a;
	       } 
	       void print()
	       {
                cout<<rupees<<"rs"<<endl;
	       } 
 void ConvertToRupees(DOLLAR D); 
 
};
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
 friend class RUPEE;	    
   	    
};
void RUPEE :: ConvertToRupees(DOLLAR D)
{
     rupees=D.dollars *85;
} 
int main()
{ 
	DOLLAR D(123);
	D.print();
	RUPEE r;
	r.ConvertToRupees(D);
	r.print();
}
