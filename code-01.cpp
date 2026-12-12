#include <iostream>
using namespace std;

int main()
{
//Array examples
    int marks[4]={12,24,64,88};
    int mathMarks[4];
    mathMarks[0] =2240;
    mathMarks[1]=323;
    mathMarks[2]=25;
    mathMarks[3]=65;
    cout << "These are math marks"<<endl;
    cout << mathMarks[0]<<endl;
    cout << mathMarks[1]<<endl;
    cout << mathMarks[2]<<endl;
    cout << mathMarks[3]<<endl;
    cout << "These are marks:"<<endl;
   // cout << marks[0]<<endl;
    //cout << marks[1]<<endl;
//You can change the value of Array
    marks[2] =455;
    //cout << marks[2]<<endl;
    //cout << marks[3]<<endl;
    
    for (int i = 0;i<4;i++)
    {
    cout << "The value of marks"<< i <<"is"<<marks [i] <<endl;
    }
     return 0;
}