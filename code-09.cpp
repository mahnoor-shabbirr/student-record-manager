#include <iostream>
#include <string>
using namespace std;

enum Grade{A,B,C,Fail};
struct student
{
    string name;
    int rollNo;
    int marks;
    Grade grade;

};

int main()
{
    student classlist[3]; 
    classlist[0]. name;
    classlist[0]. rollNo;
    classlist[0]. marks;
    cout << "Whats your name?"<<endl;
    cin >> classlist[0]. name;
    cout << "Your Roll no:"<<endl;
    cin >> classlist[0]. rollNo;
    cout << "Your Marks:"<<endl;
    cin >> classlist[0]. marks;
    cout <<"...Student Record..."<<endl;
    cout <<"Student name:"<< classlist[0]. name<<endl;
    cout <<"Student Roll No:"<< classlist[0].rollNo<<endl;
    cout <<"Student Marks:"<< classlist[0]. marks <<endl; 

    cout << "Whats your name?"<<endl;
    cin >> classlist[1]. name;
    cout << "Your Roll no:"<<endl;
    cin >> classlist[1]. rollNo;
    cout << "Your Marks:"<<endl;
    cin >> classlist[1]. marks;
    cout <<"...Student Record..."<<endl;
    cout <<"Student name:"<< classlist[1]. name<<endl;
    cout <<"Student Roll No:"<< classlist[1].rollNo<<endl;
    cout <<"Student Marks:"<< classlist[1]. marks<<endl; 

    cout << "Whats your name?"<<endl;
    cin >> classlist[2]. name;
    cout << "Your Roll no:"<<endl;
    cin >> classlist[2]. rollNo;
    cout << "Your Marks:"<<endl;
    cin >> classlist[2]. marks;
    cout <<"...Student Record..."<<endl;
    cout <<"Student name:"<< classlist[2]. name<<endl;
    cout <<"Student Roll No:"<< classlist[2].rollNo<<endl;
    cout <<"Student Marks:"<< classlist[2]. marks<<endl; 
    return 0;
}