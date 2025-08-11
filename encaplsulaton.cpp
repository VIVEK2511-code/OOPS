#include<iostream>
using namespace std;

class student{
    public:
    int id;
    int age;
    string name;
    private:
    string gfname;
    string mobileno;

public:
    student(int id,int age,string name,string gfname,string mobileno){
        cout<<"Parametrized constructor called"<<endl;
        this->id = id;
        this->age = age;
        this->name = name;
        this->gfname = gfname;
        this->mobileno = mobileno;
    }

    void printname(){
           cout << "Name: " << this->name << endl;
    }
    void mobilenum(){
           cout << "Mobile No: " << this->mobileno << endl;
           //this->mobileno = mobileno; // This line is not needed here as we are just displaying the mobile number
           // If you want to set it, you can do so in the constructor or through a setter method
           //
        this->mobileno = mobileno; // Set the mobile number
           cout << "Mobile No: " << this->mobileno << endl;
    }

    private:
    void printgfname(){
           cout << "Guardian's Name: " << this->gfname << endl;
    }
};

int main(){
    student A(1, 15, "John", "Doe", "1234567890");
    //cout << "Student ID: " << A.id << ", Age: " << A.age << ", Name: " << A.name << endl;


    A.printname();
    A.
    
}