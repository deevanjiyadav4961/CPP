#include<iostream>
using namespace std;
class Student
{
    int id;
    char name[20];
    float marks[6];
    float totalmarks;
    float percentage;
    string grade;
    static int cnt;
	public: Student()
		{
                 id=++cnt;
		 cout<<"Enter the name"<<endl;
		 cin>>name;
		 cout<<"Enter the Marks"<<endl;
		 for(int i=0;i<6;i++)
		 {
                   cin>>marks[i];
		 }
		 totalmarks = percentage =0;
		}
               void CalTotMarks()
	       {
                 for(int i=0;i<6;i++)
		 {
                  totalmarks += marks[i];
		 } 
               }
                void CalPer()
	       {
                 percentage= totalmarks/6;
	       } 	       
		void CalGrade()
		{
                  if(percentage<40)
		  {
                     grade ='c';
		  }
		  else if(percentage>=40 && percentage<60)
			  {
                           grade = 'B';
			  }
		  else if(percentage>=60 && percentage<75)
		  {
                          grade = 'A';
		  }
		  else 
			{
                         grade = "A+";
			}
		}
		void print()
	                {
                          cout<<"id: "<<id<<endl;
			  cout<<"name: "<<name<<endl;
			  cout<<"marks:";
			  for(int i=0;i<6;i++)
			  {
                            cout<<marks[i]<<" ";
			  }
			  cout<<endl;
			  cout<<"percentage: "<<percentage<<endl;
			  cout<<"Grade: "<<grade<<endl;
			}
		/*** static member funtion ***/
		static void TotalRegistration()
	 	{
                  cout<<"Total Registration: "<<cnt<<endl;
		}

                  
};
int Student :: cnt=0;
int main()
{
	Student :: TotalRegistration();
	Student s[5];
	for(int i=0;i<5;i++)
	{
          s[i].CalTotMarks();
	  s[i].CalPer();
	  s[i].CalGrade();
	}
	for(int i=0;i<5;i++)
	{
          s[i].print();
	} 
	Student :: TotalRegistration();

}
