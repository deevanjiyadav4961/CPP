class Shape
{
 protected : float area,peri;
 public     : Shape()
	      {
               cout<<"Shape Constructor"<<endl;
	      }
	      virtual void whomi()
	      {
               cout<<"I am shape class "<<endl;
	      }
	      virtual void CalArea()=0;
	      virtual void CalPeri()=0;
	      virtual void Print()
	      {
               cout<<"Area :"<<area<<endl;
	       cout<<"peri:"<<peri<<endl;
	      }
	      virtual ~Shape()
	      {
                cout<<"Shape Destructor"<<endl;
	      }
};
