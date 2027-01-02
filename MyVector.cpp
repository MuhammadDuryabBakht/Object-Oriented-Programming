#include<iostream>
using namespace std;
class Vector{
    public:
    int size;
    int capacity;
    int* arr;

    Vector(){
        size=0;
        capacity=1;
        arr=new int[1];
    }

    void add(int ele){
    if(size==capacity){
        capacity*=2;
        int* arr2=new int[capacity];
        for(int i=0; i<size; i++){
            arr2[i]=arr[i];
        }
        arr=arr2;
    }  
    arr[size]=ele;
    size++;
    }

    void print(){
        for(int i=0; i<size; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

};
int main(){
    Vector v;
    cout<<v.size<<" "<<v.capacity<<endl; // 0 1
    v.add(10);
    v.print(); // 10
    cout<<v.size<<" "<<v.capacity<<endl; // 1 1
    v.add(5);
    v.print(); // 10 5
    cout<<v.size<<" "<<v.capacity<<endl; // 2 2
    v.add(12);
    v.print(); // 10 5 12
    cout<<v.size<<" "<<v.capacity<<endl; // 3 4
    v.add(17);
    v.print(); // 10 5 12 17
    cout<<v.size<<" "<<v.capacity<<endl; // 4 4 
    v.add(9);
    v.print(); // 10 5 12 17 9 
    cout<<v.size<<" "<<v.capacity<<endl; // 5 8
}