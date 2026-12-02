#include<iostream>
using namespace std;
class Student
{
   public : int StudentID;
             string Student_name;
          Student()
          {
           cout<<"Enter the StudneID"<<endl;
           cin>>StudentID;
           cout<<"student name:"<<endl;
           cin.ignore();
           getline(cin,Student_name);
          }
         virtual void print()
          {
           cout<<"Student ID:"<<StudentID<<endl;
           cout<<"Student name:"<<Student_name<<endl;
          }
};
class ECE : virtual public Student
{
   public:float marks[6]; /* array to store marks in 6 subject */
          ECE()
          {
            for(int i=0;i<6;i++)
            {
              cout<<"Enter subject marks:"<<endl;
              cin>>marks[i];
            }
          }
          virtual void print()
          {
           for(int i=0;i<6;i++)
           {
            cout<<"marks"<<i<<marks[i]<<endl;
           }
          }

};
class Sports:virtual public Student
{
    public: string sportsGrade;
            Sports()
            {
             cout<<"Enter the grade"<<endl;
             cin.ignore();
             getline(cin,sportsGrade);
            }
            virtual void print()
            {
             cout<<"Grade:"<<sportsGrade<<endl;
            }
};

class Result : public ECE,public Sports
{
     public: float totalmarks=0;
             float per;
             string final_grade;
             void calTotalMarks()
             {
              for(int i=0;i<6;i++)
              {
                totalmarks = totalmarks+marks[i];
              }
             }
             void calTotalPercentage()
             {
                per = totalmarks/6;

             }
             void calGrade()
             {
                   if(per>90)
                   {
                    final_grade="A+";
                   }
                   else if(per>=70)
                   {
                     final_grade="A";
                   }
                   else if(per>=60)
                   {
                    final_grade="B";
                   }
                   else if(per>=50)
                   {
                    final_grade="C";
                   }
                   else final_grade="F";
             }
             void print()
             {
                cout<<"id:"<<StudentID<<endl;
                cout<<"name"<<Student_name<<endl;
                for(int i=0;i<6;i++)
                {
                 cout<<"marks"<<i<<marks[i];
                }

                        cout<<"sport grade:"<<sportsGrade<<endl;
                        cout<<"total marks:"<<totalmarks<<endl;
                        cout<<"percentage:"<<per<<endl;
                        cout<<"grade:"<<final_grade<<endl;
             }
};

int main()
{
  Result R;
  R.calTotalMarks();
  R.calTotalPercentage();
  R.calGrade();
  R.print();
  return 0;
}
