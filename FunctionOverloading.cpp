#include<iostream>
using namespace std;
class Temp{
public:
int x;
char ch;
void show(){
    cout<<"Hello...\n";
}
void show(int x){
    this->x=x;
    cout<<"x= "<<x<<endl;
}
void show(char ch){
    this->ch=ch;
    cout<<"char= "<<ch<<endl;
}
};
int main(){
    Temp t;
    t.show();
    t.show(10);
    t.show('&');
}
