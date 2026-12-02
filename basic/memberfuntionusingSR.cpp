#include<iostream>
using namespace std;
class student
{
  int roll;
  string name;
  public: void input();
          void print();  
  		
};
void student::input()
{
  cout<<"Roll no."<<endl;	
  cin>>roll;
  cout<<"Name:"<<endl;
  cin>>name;
}
void student::print()
  {
   cout<<"Roll:"<<roll<<endl;
   cout<<"Name:"<<name<<endl;	   
  } 


int main()
{
 student divan;
 divan.input();
 divan.print();
 student arti;
 arti.input();
 arti.print(); 
}
