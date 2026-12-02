#include<iostream>
using namespace std;
class Product
{
       protected: int  productID;
                  string productName;
                  int price;
	public:void inputProductDetail()
	       {
		      cout<<"Enter product Id;"<<endl;
		      cin>>productID;
		      cout<<"Ente produc name:"<<endl;
	              cin>>productName;
	              cout<<"enter the price"<<endl;	
		      cin>>price;      
                   
	       }
	       void displayProductDetails()
	       {
                 cout<<"Product id:"<<productID<<endl;
		 cout<<"Product name:"<<productName<<endl;
		 cout<<"Price:"<<productName<<endl;
	       }
	       
};
class Customer 
{
 protected:  int customerID;
             string customername;
             string address;
	public:void inputCustomerDetails()
	       {
                 cout<<"Customer id"<<endl;
		 cin>>customerID;
		 cout<<"Customer name"<<endl;
		 cin>>customername;
		 cout<<"Address"<<endl;
		 cin.ignore();
		 getline(cin,address);
	       }
	       void displayCustomerDetails()
	       {
                 cout<<"customer id:"<<customerID<<endl;
	 	 cout<<"Customer name:"<<customername<<endl;
		 cout<<"Address :"<<address;
	       } 
};
class order : public Product,public Customer
{
   int quantity;
   int totalAmount=0;
     public: void inputOrderDetails()
	     {
              cout<<"Enter the Quantity"<<endl;
	      cin>>quantity;
	     }
	     void calculateTotalAmount()
	     {
		    totalAmount = price*quantity; 
	     }
	    void  displayOrderDetails()
	     {
                 cout<<"customer :"<<customername<<endl;
		 cout<<"product:"<<productName<<endl;
		 cout<<"quantity:"<<quantity<<endl;
		 cout<<"totalAmount:"<<totalAmount<<endl;
	     }
 

};

int main()
{
  order first;
  first.inputProductDetail();
  first.inputCustomerDetails();
  first.inputOrderDetails();
  first.calculateTotalAmount();
  first.displayOrderDetails(); 
}
