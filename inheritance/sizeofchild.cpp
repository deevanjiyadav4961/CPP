#include<iostream>
using namespace std;

class Person
{	int data;
	protected :
			int age;
			char name[20];
			
	public : void InputPerson()
		{
			cout<<"enter the age and anme:"<<endl;
			cin>>age;
			cin>>name;
		}
		void PrintPerson()
		{
			cout<<"age:"<<age<<endl;
			cout<<"name:"<<name<<endl;
		}
};

class Student : public Person
{
	int id;
	float per;
	public :
			void InputStudent()
			{
				cout<<"enter the id and per:"<<endl;
				cin>>id>>per;
			}
			void PrintStudent()
			{
				cout<<"id:"<<id<<endl;
				cout<<"per:"<<per<<endl;
				//cout<<"data:"<<data<<endl; // error private members cannot be inherited
		}

};


int main()
{
	Student cobj;
	cout<<sizeof(cobj)<<endl;
}

