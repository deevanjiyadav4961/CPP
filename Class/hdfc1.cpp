#include<iostream>
#include<time.h>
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
      float amt;
      cout<<"Enter the amount"<<endl;
      cin>>amt;
      Deposit(amt);
      srand(time(NULL));
      accno=rand()%1000+10000000;
    }	  
  void Accinfo()
  {
   cout<<"name:"<<name<<endl;
   cout<<"Accc no:"<<accno<<endl;
  }  
  bool Transaction(HDFC &facc)
  {
    float amt;
    cout<<"Enter the amount to be transfer"<<endl;
    cin>>amt;
    if(amt<=bal)
   {
      bal -= amt;
      facc.bal += amt ;
      return true;
   }
    return false;
  }
};
int main()
{
  HDFC myacc ,facc;
  cout<<"myacc is created:"<<endl;
  myacc.CreateAcc();
  myacc.balanceEnq();
  cout<<"freind account getting created"<<endl;
  facc.CreateAcc();
  facc.balanceEnq();
  myacc.Accinfo();
  facc.Accinfo();
  if(myacc.Transaction(facc))
	  cout<<"Transaction succesfull:"<<endl;
   else 
   {
    cout<<"transaction failed"<<endl;

   }
   myacc.balanceEnq();
   facc.balanceEnq();

  
	  

}
