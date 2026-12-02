#include <iostream>
#include <typeinfo>
using namespace std;

int main()
{
  int num_var;
  float float_var;
  cout<<typeid(num_var).name()<<endl;
  cout<<typeid(float_var).name()<<endl;

}

