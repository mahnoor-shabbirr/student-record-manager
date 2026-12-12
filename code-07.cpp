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
    cout << Breakfast;
    cout << Lunch;
    cout << Dinner;


    return 0;
}