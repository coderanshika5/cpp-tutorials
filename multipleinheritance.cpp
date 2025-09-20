#include<iostream>
using namespace std;
//syntax for inheriting in multiple inheritance
/*class derived:visiblity-mode base1,visibility-mode base2{
class body of class derived
};*/
class base1{
    protected:
    int base1int;
    public:
    void set_base1int(int a){
        base1int=a;
    }
};
class base2{
    protected:
    int base2int;
    public:
    void set_base2int(int a){
        base2int=a;
    }
};
class base3{
    protected:
    int base3int;
    public:
    void set_base3int(int a){
        base3int=a;
    }
};
class derived:public base1,public base2,public base3
{
    public:
    void show(){
        cout<<"the value of base 1 is "<<base1int<<endl;
        cout<<"the value of base 2 is "<<base2int<<endl;
        cout<<"the value of base 3 is "<<base3int<<endl;
        cout<<"the sum of these values is "<<base1int+base2int+base3int<<endl;
    }
};
/*
the generated inherited derived class will look something like this:
base1int---> protected
base2int--->protected
member functions:

*/
int main(){
derived harry;
harry.set_base1int(23);
harry.set_base2int(5);
harry.set_base3int(15);
harry.show();
return 0;
}