#include<iostream>
using namespace std;
template <class tem>

#define MAX 5

class Queue 
{
      tem Q[MAX];
       int front,rear;
      public:Queue()
	     {
             front = rear =-1;    
	     }
	     void Enq(tem data)
	     {
	        	     
              if(rear==MAX-1)
		      cout<<"Queue is full:"<<endl;
	      else 
	      {
                if(front==-1)
			front = 0;
		Q[++rear] = data;
	      }

	     }
	     tem Deq()
	     {
                static tem t = Q[front++];
		if(front==rear+1)
			front = rear = -1;
		return t;
	     }
	     void menu()
	     {
               tem data ;
	       char c;
	       while(1)
	       {
                cout<<"E.enq D.deq e.exit"<<endl;
	        cout<<"enter the choice:"<<endl;
	        cin>>c;
	        switch(c)
		{
                   case 'a': cout<<"Enter the data :"<<endl;
			     cin>>data;
			     Enq(data);
			     break;

	           case 'd': if(front==-1)
				     cout<<"Q is empty :"<<endl;
			              
			      else 
			      {
                               cout<<"dequed data is :"<<Deq()<<endl;
			        
			      }
			      break;
		   case 'e': exit(0);	      
                   }	
              
	       }       
	     }
};
 int main()
 {

   Queue<string> q;

   q.menu();

 }
