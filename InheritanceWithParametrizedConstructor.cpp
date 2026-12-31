#include<iostream>
#include<string>
using namespace std;

class Person{
public:
    string name;
    int age;

    Person(string name, int age){
        cout<<"I am Person costructor...."<<endl;
        this->name=name;
        this->age=age;
    }
    ~Person(){
        cout<<"I am Person destructor...."<<endl;
    }

};

class Student : public Person {
public:
    int rollno;
    
    Student(int rollno, int age, string name) : Person(name, age){
        cout<<"I am Student constructor...."<<endl;
        this->rollno=rollno;
    }
    ~Student(){
        cout<<"I am Student destructor...."<<endl;
    }

    void getInfo(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Rollno: "<<rollno<<endl;
    }

};

int main(){
    Student s1(1234, 53, "Rahul Dravid");
    s1.getInfo();
    return 0;
}