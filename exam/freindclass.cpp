#include<iostream>
#include<string>
using namespace std;
class Sender;
class Package
{
   int packageID;
   float ratePerKgPerKm;
	public:
               void inputPackageDetails()
	       {
                cout<<"Enter package ID:";
		cin>>packageID;
		cout<<"Enter rate per kg per km:";
		cin>>ratePerKgPerKm;
                  
	       }
	       void displayPackageDetails()
	       {
                 cout<<"package ID:"<<packageID;
		 cout<<"rate per kg"<<ratePerKgPerKm;

	       } 
	       void calculateDeliveryCharge(Sender &s);

};
class Sender 
{
   int senderID;
   string address;
   string senderName;
   float weight;
   float distance;
 float totalCharge;
 
	public:
   friend void Package::calculateDeliveryCharge(Sender &s);
   void inputSenderDetails()
   {
     cout<<"enter id";
     cin>>senderID;
     cout<<"enter sender name";
     cin>>senderName;
     cout<<"enter the address";
     cin>>address;
     cout<<"Enter weight in kg:";
     cin>>weight;
     cout<<"enter distance in km";
     cin>>distance;
     totalCharge =0;

   }
   void displayTotal()
   {
    cout<<"Total delivery charge:"<<totalCharge<<endl;
   }
   
};
 void Package::calculateDeliveryCharge(Sender &s)
   {
     s.totalCharge = s.weight * s.distance * ratePerKgPerKm;
   }
int main()
{
  Package p;
  Sender s;
  p.inputPackageDetails();
  s.inputSenderDetails();
//  p.displaySenderDetails();
  s.displayTotal();
  

}
