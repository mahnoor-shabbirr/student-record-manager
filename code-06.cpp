#include <iostream>
using namespace std;

typedef struct emplyee
{
    int eId;
    char favChar;
    float sallary;
}ep;
union money
{
    int rice;
    char car;
    float pounds;
};
int main()
{
    ep harry;
    union money m1;
    m1.rice = 34;
    m1.car = 'c';
    cout << m1.car;

    return 0;
}