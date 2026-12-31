#include<iostream>
#include<string>
using namespace std;

class Student{
public:
    string name;
    int rollno;
};

class Teacher {
public:
    double salary;
    string subject;
};

class TeachingAssistant : public Student,public Teacher{
public:
    TeachingAssistant(string name,int rollno,string subject, double salary){
        this->name=name;
        this->rollno=rollno;
        this->subject=subject;
        this->salary=salary;
    }
     void getInfo(){
       cout<<"Name: "<<name<<endl;
       cout<<"Rollno: "<<rollno<<endl;
       cout<<"Subject: "<<subject<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};

int main(){
   TeachingAssistant TA1("Sharma", 1234, "OOP", 78000);
    TA1.getInfo();
    return 0;
}