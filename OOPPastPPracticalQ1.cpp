#include<iostream>
#include<string>
using namespace std;
class Father{
    public:
    Father(){
        cout<<"Father class constructor called..."<<endl;
    }
};
class Mother{
    public:
    Mother(){
        cout<<"Mother class costructor called..."<<endl;
    }
};
class Child: public Father, public Mother{
    private:
    string name;
    int age;
    public:
    Child(){
        name="Unknown";
        age=0;
        cout<<"Default constructor called..."<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
    Child(string n,int a){
        name=n;
        age=a;
        cout<<"Parametrized constructor called..."<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
int main(){
    cout<<"Object 1:"<<endl;
    Child c1;
    cout<<endl;
    cout<<"Object 2:"<<endl;
    Child c2("Ali",0);
    return 0;
}