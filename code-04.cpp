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
    cout << "The value is"<<harry. eId<<endl;
    cout << "The value is"<<harry. favChar<<endl;
    cout << "The value is"<<harry. sallary<<endl; 

    return 0;
}