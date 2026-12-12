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
    enum Meal { Breakfast , Lunch , Dinner};
    Meal m1 = Breakfast;
    cout << m1;
    


    return 0;
}