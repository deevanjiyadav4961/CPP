#include<stdio.h>
int main()
{
 int arr[10]= {0,1,2,3,4,5,6,7,8,9};
 char *p = (char*)arr;
 for(int i =0;i<10;i++)
 {
     if(i&1)
     {
         printf("%d",*p);
	 p=p+4;
     }
     else p=p+4;
 
 } 
}
