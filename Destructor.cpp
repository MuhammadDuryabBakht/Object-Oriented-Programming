#include<iostream>
#include<string>
using namespace std;
class Student{
    public:
    string name;
    double cgpa;

    Student(string name, double cgpa){
        cout<<"Hi! I am a constructor....."<<endl;
        this->name=name;
        this->cgpa=cgpa;
    }

    void getInfo(){
        cout<<"Name: "<<name<<endl;
        cout<<"Cgpa: "<<cgpa<<endl;
    }

    ~Student(){
        cout<<"Hi! I am destructor......"<<endl;
    }


};
int main(){
    Student s1("Rahul Dravid",9.2);
    s1.getInfo();
}