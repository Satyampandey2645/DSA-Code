#include<iostream>
using namespace std;

class A{
    // Empty classs
};

class Employee{
    // properties

    public: 
    string name;
    int age;
    string id;
};


int main(){
    // creation of object
    A a1;

    cout<<"Size of class A: "<<sizeof(A)<<endl;  // Size of class A: 1
    cout<<"Size of object a1: "<<sizeof(a1)<<endl;  // Size of object a1: 1


    Employee emp1;
    emp1.name = "Ramesh";
    emp1.age = 26;
    emp1.id = "B23";
    cout<<emp1.name<<endl;  // Ramesh
    cout<<"Size of employee class: "<<sizeof(Employee)<<endl;  // Size of employee class: 52
}