#include<iostream>
using namespace std;
class person
{
	public:int age;
                string name;
	       void inputperson()
	       {
                cout<<"Enter the age"<<endl;
		cin>>age;
		cout<<"Enter a name:"<<endl;
		cin>>name;
	       }
	       void displayperson()
	       {

                 cout<<"age"<<" "<<name<<endl;
		 cout<<"name:"<<" "<<name<<endl;
	       }
};
class student:public person
{
   public:int rollno;
	  int marks;
	  void inputstudent()
	  {
            cout<<"Enter name"<<endl;
	    cin>>name;
	    cout<<"Ente age"<<endl;
	    cin>>age;
	    cout<<"rollno-"<<endl;
	    cin>>rollno;
	    cout<<"marks"<<endl;
	    cin>>marks;
	  }
	  void displaystudent()
	  {
            cout<<"Name:"<<name<<endl;
	   cout<<"Age:"<<age<<endl;
	  cout<<"Roll no."<<rollno<<endl;
	 cout<<"Marks:"<<marks<<endl; 
	  }

   
 
};
int main()
{
   person kishorpuka;
    kishorpuka.inputperson();
    kishorpuka.displayperson();
   student kishor;
   kishor.inputstudent();
   kishor.displaystudent();
   

}
