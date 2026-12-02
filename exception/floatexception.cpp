#include<iostream>
using namespace std;
int main()
{
 int num ,den,res;
 cout<<"Enter the number:"<<endl;
 cin>>num;
 cout<<"Enter the denometer:"<<endl;
label: cin>>den;
 try{ 
        if(den==0)
           throw den;		
       res = num/den;
 cout<<"res="<<res<<endl;
   }
 catch(int x) 
 {
   cout<<"denometer value is zero\n"<<endl;
   goto label;
 }
}
