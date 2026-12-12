#include <iostream>
using namespace std;

int main()
{
  int marks[4]={12,24,64,88};
  int *p=marks;
  cout << "The value of *p is"<<*p<<endl;
  cout << "The value of *(p+1)"<< *(p+1)<<endl;
  cout << "The value of *(p+2)"<< *(p+2)<<endl;
  cout << "The value of *(p+3)"<< *(p+3)<<endl;
  return 0;  
}