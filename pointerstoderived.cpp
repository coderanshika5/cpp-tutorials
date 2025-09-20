#include<iostream>
using namespace std;
class baseclass{
    public:
    int var_base;
    void display(){
        cout<<"displaying base class variable 1 "<<var_base<<endl;
    }
};
class derivedclass:public baseclass{
public:
    int var_derived;
    void display(){
        cout<<"displaying base class variable var_base "<<var_base<<endl;
        cout<<"displaying derived class variable var_derived"<<var_derived<<endl;
}
};
int main(){
baseclass* base_class_ptr;
baseclass obj_base;
derivedclass obj_derived;
base_class_ptr=&obj_derived;
base_class_ptr->var_base=34;
base_class_ptr->display();
return 0;
}