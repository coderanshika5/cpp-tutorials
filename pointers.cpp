#include<iostream>
using namespace std;
int main() {
    //what is a pointer------->data type which holds the address of other data types
    int a=3;
    int* b=&a;
    cout<<"the address of a is"<<&a<<endl;
    cout<<"the address of a is"<<b<<endl;
    //&------>address of operator

    //*------>(value at) dereference operator
    cout<<"the value at address b is"<<*b<<endl;

    //**------>pointer to pointer(address of pointer)
    int** c=&b;
    cout<<"the address of b is"<<c;
    cout<<"the value at address c"<<*c<<endl;
    cout<<"the value at address c"<<**c<<endl;


}

