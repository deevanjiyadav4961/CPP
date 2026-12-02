#include<iostream>
#include<list>
using namespace std;
int main()
{
  //creation 
  list<int>mylist;
  //insertion 
  mylist.push_back(10); //10
  mylist.push_back(11); //10->11
  mylist.push_back(123);//10->11->123
  mylist.push_back(120);//10->11->123->120
  mylist.push_front(100);			//100->10->11->123->120
  mylist.pop_back();
  mylist.pop_front();
  cout<<mylist.size()<<endl;
  mylist.clear();
  cout<<mylist.size()<<endl;
  if(mylist.empty()==true)
  {
    cout<<"list is empty"<<endl; 
  }
  else 
  {
    cout<<"list"<<endl;
  }

  
}
