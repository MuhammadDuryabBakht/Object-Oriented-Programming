#include<iostream>
#include<string>
using namespace std;
class Student{
    public:
    string name;
    Student(){
        cout<<"Non-Parametrized....\n";
    }
    Student(string name){
        this->name=name;
        cout<<"Parametrized....";
    }
};
int main(){
    Student S1;
    Student S2("Tony");
    return 0;
}