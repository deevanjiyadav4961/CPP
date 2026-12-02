#include <iostream>
#include <clocal.h>
using namespace std;

int main()
{
	wchar_t ch;
	setlocale(LC_TYPE,"");
	for(ch=0;ch<127;ch++)
	{
         wcout <<ch<<" ";
	}
  

}
