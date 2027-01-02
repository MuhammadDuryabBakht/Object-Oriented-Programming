#include<iostream>
using namespace std;
class Cricketer{
    public:
    string name;
    int runs;
    float avg;

    Cricketer(string name, int runs, float avg){
        this ->name=name; 
        this ->runs=runs; 
        this ->avg=avg;
    } 
};  
 void change(Cricketer* c){
        c->runs=28500; // is equal to (*c).runs=28500;
    }                      
int main(){
    Cricketer C1("Virat Kohli", 28000, 55.8);
    //  Cricketer C2("Rohit Sharma", 20000, 51.6);
     cout<<C1.runs<<endl;
     change(&C1);
     cout<<C1.runs<<endl;
    //  Cricketer* ptr= &C1;
    //  cout<<ptr<<endl;
    //  cout<<(*ptr).runs<<endl;
    //  (*ptr).runs=25000;
    //  cout<<(*ptr).runs<<endl;
}