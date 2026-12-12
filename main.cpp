#include <iostream>
#include <string>
using namespace std;
//Student Record Manager
enum Grade{A,B,C,Fail};
union FeeInfo
{
    int scholarship;
    int retakeFee;
};
struct student
{
    string name;
    int rollNo;
    int marks;
    Grade grade;
    FeeInfo fee;
};
    int main()
{
    student classlist[3]; 
        for (int i = 0;i<3;i++)
    {  
    cout << "Whats your name?"<<endl;
    cin >> classlist[i]. name;
    cout << "Your Roll no:"<<endl;
    cin >> classlist[i]. rollNo;
    cout << "Your Marks:"<<endl;
    cin >> classlist[i]. marks;
    {
        if(classlist[i].marks >= 80)
        { classlist[i].grade=A;}
        else if(classlist[i].marks>=60)
        { classlist[i].grade=B;}
        else if(classlist[i].marks>=40)
        { classlist[i].grade=C;}
        else
        {classlist[i].grade=Fail;}
        if (classlist[i].grade==Fail)
        {classlist[i].fee.retakeFee=2000;}
        else
        {classlist[i].fee.scholarship=4000;}
    }}
    cout <<"...Student Record..."<<endl;
    for(int i = 0;i<3;i++)
    {
    cout <<"Student name:"<< classlist[i]. name<<endl;
    cout <<"Student Roll No:"<< classlist[i].rollNo<<endl;
    cout <<"Student Marks:"<< classlist[i]. marks<<endl; 
    cout <<"Student Grade:";
    switch (classlist[i].grade)
    {
    case A: cout << "A"; break;
    case B: cout << "B";break;
    case C: cout <<"C";break;
    case Fail: cout << "Fail";break;
    }
    cout <<endl;
    if(classlist[i].grade==Fail)
    {cout << "Retake Fee:"<<classlist[i].fee.retakeFee <<endl;}
    else
    {cout <<"Scholarship:"<<classlist[i].fee.scholarship<<endl;}
    }
    return 0;
}