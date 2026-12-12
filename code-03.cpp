#include <iostream>
using namespace std;

int main()
{
//Pointers and arrays
  int marks[4]={12,24,64,88};
  int *p=marks;
  cout <<*(p++)<<endl;
  cout <<*p;
  return 0;
}