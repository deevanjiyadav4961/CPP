Complex::Complex(int a,int b)
{
   real = a;
   img =b;

}
Complex::Complex(Complex &obj)
{
  real = obj.real;
  img = obj.img;
}
Complex &  Complex:: operator+(Complex &obj)
{
    static Complex temp;
        temp.real = real+obj.real;
	temp.img = img + obj.img;
	return temp;
} 

Complex Complex:: operator-(Complex obj)
	{
          Complex temp;
	   temp.real = real + obj.real;
	   temp.img = img + obj.img;
	   return temp;  
	}
Complex & Complex:: operator+(int n)
{
   static Complex temp;
     temp.real = real +n;
     temp.img  = img +n;
     return temp;

}
Complex & Complex::operator-(int n)
{
   static Complex temp;
   temp.real = real - n;
   temp.img = img -n;
   return temp;
}
void Complex:: print()
{
  if(img>0)
	  cout<<real<<"+"<<img<<"i"<<endl;
  else
  cout<<real<<img<<"i"<<endl;
}	
