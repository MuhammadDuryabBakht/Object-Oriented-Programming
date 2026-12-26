#include<iostream>
using namespace std;
class B;
class A{
    private:
    int a;
    public:
    A(){
        a=10;
    }
    friend void display(A,B);
};
class B{
    private:
    int b;
    public:
    B(){
        b=20;
    }
    friend void display(A, B);
};

void display(A x, B y){
    cout<<x.a+y.b;
}
int main(){
    A obj;
    B obj2;
    display(obj, obj2);
    return 0;
}