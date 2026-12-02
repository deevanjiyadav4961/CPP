class Rectangle:public Shape
{
	protected : float l,b;
        public : Rectangle()
		 {
                  cout<<"Rectangle constructor"<<endl;
		  cout<<"Enter the length and breadth"<<endl;
		  cin>>l>>b;
		 }
                 void whomi()
		 {
                  cout<<"I am Rectangle class"<<endl;
		 }
                void CalArea()
		{
                    area = l*b;
 
		}	
               void CalPeri()
	       {
                peri = 2*(l+b);
	       }
              void Print()
	      {
                  cout<<"len:"<<l<<endl;
		  cout<<"breadth"<<b<<endl;
		  Shape :: Print();
	      }		      
	      ~Rectangle()
	      {
                cout<<"Rectangle Destructor"<<endl;
	      }

};
