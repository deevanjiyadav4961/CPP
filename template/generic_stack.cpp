#include<iostream>
using namespace std;
template<class any>
#define MAX 5
class Stack
{
   any stack[MAX];
   int top;
	public:Stack()
	       {
                 top =-1;
		
	       }
	       void push(any a)
	       {
		 if(top==MAX-1)
			{
                          cout<<"stack is full"<<endl;
			}
		 else 
	          {
                    stack[++top] = a;		  
		  }
	       }
	       any  pop()
	       {
                  return stack[top--];
	       }
	       any  peek()
	       {
                 return stack[top];
	       }
	       void menu()
	       {
                  char c;
		  any data;
		  while(1)
		  {
                    cout<<"p.push q.pop r.peek e.exit"<<endl;
		    cout<<"Enter the choice:"<<endl;
		    cin>>c;
		    switch(c)
		    {
                      case 'p': cout<<"Enter the data:"<<endl;	cin>>data;
				push(data);
				break;
		      case 'q':if(top==-1)
				      break ;
				cout<<"pop data is"<<pop()<<endl;
			      break; 
		      case 'r':if(top==-1)
				      break ;
			      cout<<"peek value is"<<peek()<<endl;
			     break;
		       case 'e':exit(0);	      
                     

		    }
		  }

                  
	       }



};
int main()
{
     Stack<float>s1;
     s1.menu();
}
