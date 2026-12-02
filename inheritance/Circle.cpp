class Circle : public Shape
{
  protected : float rad;
  public  :Circle()
	   {
            cout<<"Circle constructor"<<endl;
	    cout<<"Enter the rad:"<<endl;
	    cin>>rad;
	   }	   
	   void whomi()
	   {
              cout<<"I am Circle class"<<endl;
	   }
	   void CalArea()
	   {
             area = 3.14 *rad *rad;
	   }
	   void CalPeri()
	   {
             peri = 2*3.14*rad;
	   } 
	   void Print()
	   {
                cout<<"rad:"<<rad<<endl;
		Shape:: Print();
 
	   }
	   ~Circle()
	   {
             cout<<"Circle Destructor"<<endl;
	   } 

};
