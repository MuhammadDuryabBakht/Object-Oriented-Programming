#include<iostream>
using namespace std;
class A{
    private:
    int a;
    public:
    A(){
        a=10;
    }
    friend class B;
};
class B{
    public:
    void display(A obj){
        cout<<obj.a;
    }
};
int main(){
    A obj1;
    B obj;
    obj.display(obj1);
    return 0;
}