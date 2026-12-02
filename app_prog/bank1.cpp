#include<iostream>
#include<cstring>
#include<cstdlib>
#include<unistd.h>

using namespace std;
class bank
{
 int accno;
 char name[20];
 float bal;
	public: void Deposit(float amt)
		{
                 bal += amt;
		}
		bool WithDrawal(float amt)
		{
                  if(amt<=bal)
		  {
                   bal-=amt;
		   return true;
		  }
		  return false;
		} 
		void Balance()
		{
                 cout<<"Amoutn available in your acc is :"<<bal<<endl;
		}
		void CreateAcc()
		{
                 cout<<"Account Created:"<<endl;
		 cout<<"Enter the name:"<<endl;
		 cin>>name;
		 bal=0;
		 float amt;
		 cout<<"Enter the Amount:"<<endl;
		 cin>>amt;
                 Deposit(amt);
		 srand(getpid());
		 accno=rand()%1000+1000000;
		}
		void AccInfo()
		{
                 cout<<"name:"<<name;
		 cout<<"Accno:"<,accno;
		}
		bool Transaction(bank &FACC)
		{
                 float amt;
		 cout<<"Enter the amount to transferd:"<<endl;
		 cin>>amt;
		 if(amt<bal)
		 {
                  bal -= amt;
		  FACC.bal += amt;
		  return true;
		 }
		return false; 
		} 

};
 int main()
{
 bank myacc,facc;
 cout<<"myacc is getting created:"<<endl;
 myacc.CreateAcc();
 myacc.Balance();
 cout("facc is getting created :"<<endl;
 facc.CreateAcc();
facc.Balance();
myacc.AccInfo();
facc.AccInfo();
if(myacc.Transaction(facc))
{

}. 
}
