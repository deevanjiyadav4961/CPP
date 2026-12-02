#include<iostream>
using namespace std;
void sort(int *arr,int n)
{
  for(int i=0;i<n;i++)
  {
       	  for(int j=i+1;j<n;j++)
	  {
             if(arr[i]>arr[j])
	     {
               int t = arr[i];
	         arr[i] = arr[j];
		 arr[j] = t;
	     }
	  }
  }   
}
void sort(char *arr,int n)
{

  for(int i=0;i<n;i++)
  {
          for(int j=i+1;j<n;j++)
          {
             if(arr[i]>arr[j])
             {
                  char ch = arr[i];
                 arr[i] = arr[j];
                 arr[j] = ch;
             }
          }

}
}
int main()
{
 int c,n;
 cout<<"Enter the choice"<<endl;
 cin>>c;
 if(c==1)
 {
    cout<<"Enter how element you want"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
       cin>>arr[i];
    }
   sort(arr,n);
   for(int i=0;i<n;i++)
   {
      cout<<arr[i]<<" ";
   }
   cout<<endl;
 } 
 else if(c==2)
 {
   cout<<"how many character you want"<<endl;
   cin>>n;
   char arr[n];
   for(int i=0;i<n;i++)
   {
     cin>>arr[i];  
   }
   for(int i=0;i<n;i++)
   {
     cout<<arr[i]<<endl;

   }
   sort(arr,n);
   for(int i=0;i<n;i++)
   {
     cout<<arr[i]<<" ";
   }
   cout<<endl;
 }
 else 
 {
   cout<<"Invalid choice"<<endl;

 }
}
