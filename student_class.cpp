#include<iostream>
 #include<string>

 using namespace std;

 class student{
   //attributes 
    public:
    int id;
    int age;
    string name;
    int nos;



    //default constructor

    // //student(){
    //     cout<<"student Default constructor called"<<endl;

    // } 
    //parametrized constructor
    student(int id ,int age,string name,int nos){
        cout<<"parametrized constructor called"<<endl;
    }

    void study(){
        cout<<this->name  <<" "<<  "studying"<<endl;
          this->id=id;
          this->age=age;
          this->name=name;
          this->nos=nos;
    }

    void sleep(){
        cout<<"sleeping"<<endl;

    }
    void bunk(){
        cout<<this->name<<"Bunking"<<endl;
    }

    ~student(){
        cout<<"student default destructor called"<<endl;

    }
 };
 int main(){
    // student A;
    // A.id=1;
    // A.age=15;
    // A.name="john";
    // A.nos=5;
    // A.study();

    // student B;
    // B.id=2;
    // B.age=16;
    // B.name="kumar";
    // B.nos=6;
    // B.study();

    student A(1,15,"john",5);
    student B(2,16,"don",6);
    

    cout<<A.id;

return 0;

 }


