#include<iostream>
using namespace std;
class employe 
{
  public:int age;
	 string name;
	 employe(int age,string n)
	 {
          this->age=age;
	  name = n;
	 }
	 void print()
	 {
          cout<<"name:"<<name<<endl;
	  cout<<"age:"<<age<<endl;
	 }
	 
};
class worker : public employe
{
   public:int days;
	  int salary;
	  worker(int age,string name,int d,int s):employe(age,name)
	{ 
            days =d;
	    salary = s;   
	}
	  void printc()
	  {
             print();
	     cout<<"days"<<days<<endl;
	     cout<<"salary:"<<salary<<endl;
	  }
};
int main()
{
  employe kishor(22,"kishorpuka");
    kishor.print();
    worker kishori(24,"kishi", 34, 230000000);
    kishori.printc();
    
    

}
