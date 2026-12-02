#include"complex.h"
#include"coplex.cpp"
using namespace std;
int main()
{
  Complex A(2,2);
  Complex B(2,2);
  Complex C;
  C = A + B;
  C.print();
}
