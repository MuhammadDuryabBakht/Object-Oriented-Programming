#include<iostream>
#include<string>
using namespace std;

class Person{
public:
    string name;
    int age;
    Person(){
        cout<<"I am Person constructor...."<<endl;
    }
    ~Person(){
        cout<<"I am Person destructor...."<<endl;
    }

};

class Student : public Person{
public:
    int rollno;
    Student(){
        cout<<"I am Student constructor...."<<endl;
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
    Student s1;
    s1.name="Rahul Dravid";
    s1.age=53;
    s1.rollno=1234;
    s1.getInfo();
    return 0;
}