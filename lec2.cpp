#include<iostream>
using namespace std;

class Employee{
    private:
    int a,b,c;
    public:
    int d,e;

    void setData(int a1, int b1, int c1); //declaration of setData function
    void getData(){
        cout<<"The value of a is"<<a<<endl;
        cout<<"The value of b is"<<b<<endl;
        cout<<"The value of c is"<<c<<endl;
        cout<<"The value of d is"<<d<<endl;
        cout<<"The value of e is"<<e<<endl;

        
    }
};

void Employee:: setData(int a1,int b1,int c1){
    a=a1;
    b=b1;
    c=c1;
}
int main(){
    Employee harry;
    harry.setData(1,2,4);

    // harry.a=23;  this will throw a error because a is private
    // harry.b=34;  this will throw a error because b is private
    // harry.c=45;  this will throw a error because c is private
    // harry.d=34;  this will work because d is public
    // harry.e=124; this will work because e is public
    harry.d=34;
    harry.e=124;
    harry.getData();
    return 0;
}