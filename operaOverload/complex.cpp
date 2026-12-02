Complex :: Complex(int a,int b)
{
  cout<<"constructor"<<endl;
  real =a ;
  img = b;
  
}
Complex :: Complex(Complex &e)
{
 cout<<"copy constructor"<<endl;
 real=e.real;
 img = e.img;
}
Complex & Complex::a
