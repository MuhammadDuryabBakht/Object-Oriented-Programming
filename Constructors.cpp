#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int rollNo;
    float gpa;
    Student(){ //Default constructor

    }
    Student(string n, int r, float g){ //Parametrised constructor
        name=n;
        rollNo=r;
        gpa=g;
    }

     Student(string n, int r){ //Parametrised constructor with 2 parameter
        name=n;
        rollNo=r;
    }

    Student(float g, int r, string n){ //Parametrised constructor with 3 parameters but in diff sequence
        gpa=g;
        rollNo=r;
        name=n;
    }
};
int main(){
Student S1("Himanshu",78,8.9);
cout<<S1.name<<" "<<S1.rollNo<<" "<<S1.gpa<<endl;

 Student S2;
 S2.name="Nikku";
 S2.rollNo=45;
 S2.gpa=6.7;
 cout<<S2.name<<" "<<S2.rollNo<<" "<<S2.gpa<<endl;

Student S3("Himanshu",78);
S3.gpa=9.8;
cout<<S3.name<<" "<<S3.rollNo<<" "<<S3.gpa<<endl;

Student S4(6.7,55,"Harish");
cout<<S4.name<<" "<<S4.rollNo<<" "<<S4.gpa<<endl;

Student S5=S1; //Copy
S5.name="Sateesh"; // -> Deep copy (just like pass by value in function means original remains same)
// Shallow copy (Just like pass by reference in functions, original changes)
cout<<S5.name<<" "<<S5.rollNo<<" "<<S5.gpa<<endl;

Student S6(S1); // Another way of copy (Deep copy)
cout<<S6.name<<" "<<S6.rollNo<<" "<<S6.gpa<<endl;
} 

//Agr constructor waly method se krein gy to just constructor class mein bnayein gy lekin agr aik 
//constructor and aik manual method se krein gy to phir default constructor bhi bnayein gy otherwise 
//error