#include<iostream>
using namespace std;
class Matrix 
{
  private: int arr[2][2];

  public: Matrix(int n ,int m)
	  {
            for(int i=0;i<n;i++)
	    {
             for(int j=0;j<m;j++)
	     {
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
	    cout <<endl;

	  }
	 Matrix operator=(const Matrix &obj)
	 {
           for(int i=0;i<2;i++)
	   {
	     for(int j=0;j<2;j++)
	     {
               arr[i][j]=obj.arr[i][j];
	     }	     

	   }
	   return *this;
 
	 }
	 Matrix operator++(int)
	 {
	     Matrix temp = *this;	 
            for(int i=0;i<2;i++)
	    {
              for(int j=0;j<2;j++)
	      {
                temp.arr[i][j];
	      }
	    }
	    return temp;
	 }
	
};
int main()
{
    Matrix one(2,2);
    one.print();
  //  Matrix two = one;
   // two.print();
    cout<<"After prefix(++one)"<<endl;
    Matrix two = one++;
    two.print();
    one.print();

}
