#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
    //creating a constructor
    //constructor is a special member function used to initialise the special member function
    //it is used to initialise the objects of its class
    //it is automatically invoked whenever an object is created
    
    complex(void);//constructor declaration
    void printdata(){
        cout<<"your number is "<<a<<"+"<<b<<"i"<<endl;
    }
    };
    complex::complex(void)//this is a default constructor as it takes no parameter
    {
        a=10;
        b=0;
    }
int main(){
complex c1,c2,c3;
c1.printdata();
c2.printdata();
c3.printdata();
return 0;
}
/*properties of constructors:
1)it should be declared in the public section of class 
2)they are automatically invoked whenever the object is created
3)do not have return types.
4)they cannot return values and do not have return types
5)it can have default arguments
6)we cannot refer to their address.
*/