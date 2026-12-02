#include<iostream>
using namespace std;
template <class any>
#define MAX 5
class Queue
{
  any Q[MAX];
  int rear,front;
	public:Queue()
	       {
                rear = front =-1;
	       }
	       void Enq(any data)
	       {
                 if(rear ==MAX-1)
		 {
                  cout<<"Queue is full"<<endl;
		 }	 
		 else 
		 {
                    if(front==-1)
			    front =0;
		    Q[++rear]= data;
		 }
	       }
	       any Deq()
	       {
                 static any temp = Q[front++];
		 if(front==rear+1)
		      front = rear =-1;
		 return temp; 
	       }
	       void menu()
	       {
                  any data;
		  char choice;
		  while(1)
		  {
                   cout<<"e.enq d.de x.exit"<<endl;
		    cin>>choice;
	           switch(choice)
		   {
                     case 'e':cout<<"Enter the data:"<<endl;
			      cin>>data;
			      Enq(data);
			      break;
		     case 'd':if(front==-1)
			        cout<<"Queue is empty"<<endl;
		              cout<<"Deq is data"<<Deq()<<endl;
		     case 'x':exit(0);	      
 
		   }	   
                        
 
		  }
	       }
};
int main()
{
   Queue<string> q;
   q.menu();

 }
