#include<iostream>
#include<string>
using namespace std;

class Person{
public:
    string name;
    int age;
};

class Student : public Person{
public:
    int rollno;
};

class GradStudent : public Student{
public:
    string researchArea;

    GradStudent(string name, int age, int rollno, string researchArea){
        this->name=name;
        this->age=age;
        this->rollno=rollno;
        this->researchArea=researchArea;
    }

     void getInfo(){
       cout<<"Name: "<<name<<endl;
       cout<<"Age: "<<age<<endl;
       cout<<"Rollno: "<<rollno<<endl;
       cout<<"Research Area: "<<researchArea<<endl;
    }
};

int main(){
    GradStudent s1("Gautum", 32, 1234, "Quantum");
    s1.getInfo();
    return 0;
}