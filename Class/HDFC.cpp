#include<iostream>
using namespace std;
#include<cstdlib>
#include<unistd.h>
class HDFC
{
 int accno;
 char name[20];
 float bal;
	public: void Deposit(float amt)
		{
                  bal += amt;
		} 
		bool withdraw(float amt)
		{
                  if(amt<bal)
		  {
                   bal -= amt;
		   return true;
		  }
		  return false;
		}
		void balanceEnq()
		{
                  cout<<"Amount availble in your acc is:"<<bal<<endl;
		}
		
    void CreateAcc()
    {
      cout<<"Account Created: "<<endl;
      cout<<"Enter the name: "<<endl;
      cin>>name;
      bal=0;
      Deposit(5000);
      srand(getpid());
      accno=rand()%1000+10000000;
    }	    
};
int main()
{
  HDFC myacc;
  cout<<sizeof(myacc)<<endl;
  cout<<sizeof(HDFC)<<endl;
  myacc.CreateAcc();
  myacc.balanceEnq();
  myacc.Deposit(5000);
  float amt;
   cout<<"enter a amount to withdraw"<<endl;
   cin>>amt;
   if(myacc.withdraw(amt))
   {
     cout<<"amount withdrwa succesfull:"<<endl;

   }
   else 
   { 
     cout<<"withdraw failed"<<endl;
    }
   myacc.balanceEnq(); 
}
