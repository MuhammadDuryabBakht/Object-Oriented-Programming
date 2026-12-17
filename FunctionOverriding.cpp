#include<iostream>
using namespace std;
class Parent{
    public:
    void print(){
        cout<<"Parent class....";
    }
};
class Child:public Parent{
    public:
    void print(){
        cout<<"Child class....";
    }
};
int main(){
    Child c;
    c.print();
    return 0;
}