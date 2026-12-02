#include<iostream>
using namespace std;
#define r  3 
#define c  3
int main()
{
 int **p;
 p = new int*[r];
 for(int i=0;i<r;i++)
	 p[i] = new int[c];
 for(int i=0;i<r;i++)
 {
   for(int j=0;j<c;j++)
   {
    cin>>p[i][j];
   }
 }
 for(int i =0;i<r;i++)
 {
  for(int j=0;j<c;j++)
	  cout<<p[i][j];
  cout<<endl;
 } 
 cout<<endl;
}
