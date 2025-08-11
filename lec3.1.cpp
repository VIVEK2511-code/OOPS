#include<iostream>
using namespace std;


//if chk_bin() is a private function so it cant be call from outsiode the class so using nesting member we can call this function
//if chk_bin() is a public function so it can be call from outside the class so

class binary{

    private:
    string s;
      void chk_bin(void);
    public:
    void read(void);
  
    void ones_complement(void);

    void display(void);

};
void binary::read(void){
    cout<<"Enter a binary number: ";
    cin>>s;
}

void  binary::chk_bin(void){


    for(int i=0;i<s.length();i++){
        if(s.at(i)!='0' && s.at(i)!='1'){
            cout<<"Incorrect binary format"<<endl;
            exit(0);
        }
    }
    cout<<" correct binary number is: "<<s<<endl;
}

void binary::ones_complement(void){

    chk_bin(); 
    for(int i=0;i<s.length();i++){

        if(s.at(i)=='0'){
            s.at(i)='1';
        }
        else if(s.at(i)=='1'){
            s.at(i)='0';
        }

    }
}

void binary::display(void){
    cout<<"Displaying your binary number"<<endl;
    for(int i=0;i<s.length();i++){
        cout<<s.at(i);
    }
}


int main(){

    binary b;
    b.read();
   // b.chk_bin();   chk_bin is a private function so cant call from here
    b.ones_complement();
    b.display();


}
