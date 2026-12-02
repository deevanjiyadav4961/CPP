#include<iostream>
#include<cstring>
using namespace std;
int main()
{
 char s[20];
 cout<<"Enter the String:"<<endl;
 cin.getline(s,20);
 cout.write(s,strlen(s));
} 
