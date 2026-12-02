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
                 cout<<"Account created :"<<endl;
		 cout<<"Enter the name:"<<endl;
		 cin>>name;
		 bal=0;
		 Deposit(5000);
		 srand(getpid());
		 accno=rand()%1000+1000000;
                 cout<<accno<<endl;
		}

};
 int main()
{
 bank myacc;
 cout<<sizeof(myacc)<<endl;
 myacc.CreateAcc();
 myacc.Balance();
 float amt;
 cout<<"Enter the amount for withdrawal:"<<endl;
 cin>>amt;
 if(myacc.WithDrawal(amt))
	 cout<<"amount withdrawa succesfully "<<endl;
 else 
	 cout<<"insuficient balance"<<endl;

}
