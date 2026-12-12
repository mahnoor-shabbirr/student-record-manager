#include <iostream>
using namespace std;

struct emplyee
{
    int eId;
    char favChar;
    float sallary;
};
int main()
{
    struct emplyee harry;
    harry. eId =1;
    harry. favChar ='c';
    harry. sallary = 120000000;
    cout << harry. sallary<<endl; 

    return 0;
}