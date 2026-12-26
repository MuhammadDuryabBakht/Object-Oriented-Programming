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

int main(){
    Cricketer C1("Virat Kohli", 28000, 55.8);
    Cricketer* C2= new Cricketer("Rohit Sharma", 20000, 51.6);

    cout<<C1.name<<" "<<C1.runs<<" "<<C1.avg<<endl;
    cout<<C2->name<<" "<<C2->runs<<" "<<C2->avg<<endl;
}