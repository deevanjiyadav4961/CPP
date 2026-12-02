#include<iostream>
using namespace std;
class Matrix
{
  int arr[2][2];
	public: Matrix()
 		{
                  for(int i=0;i<2;i++)
		  {
                    for(int j=0;j<2;j++)
		    {
                      arr[i][j]=0;
		    }
		  }
 
		}
	  void input()
	  {
             for(int i=0;i<2;i++)
	     {
              for(int j=0;j<2;j++)
	      {
	       cout<<"Enter element:"<<endl;	      
               cin>>arr[i][j];
	      }
	     }

	  }	  
               
	  void print()
	  {
            for(int i=0;i<2;i++)
	    {
               for(int j=0;j<2;j++)
	       {
                 cout<<arr[i][j]<<" ";
	       }
               cout<<endl;
	    }
	    cout<<endl;
	  }
	  /*  //Assignment operator 
	  Matrix& operator=(const Matrix &obj)
	  {
            for(int i=0;i<2;i++)
	   {
              for(int j=0;j<2;j++)
	      {
                arr[i][j]=obj.arr[i][j];
	      }
	   }		   
	    return *this ;
	  }
	  */
	  Matrix operator+(const Matrix &obj)
	  {
             static Matrix temp;
	     for(int i=0;i<2;i++)
	     {
               for(int j=0;j<2;j++)
	       {
                temp.arr[i][j] = arr[i][j]+obj.arr[i][j];
	       }
	     }
	     return temp;
	  }
};
int main()
{
  Matrix m1,m2,m3;
  m1.input();
  m2.input();
  m3 = m1 +m2;
  m1.print();
  m2.print();
  m3.print();

}
