#include<iostream>
using namespace std;
//function prototype
//type function-name(arguments);
int sum(int a,int b);//---->actual parameter
void g(void);
int main() {
    int num1,num2;
    cout<<"enter first number"<<endl;
    cin>>num1;
    cout<<"enter second number"<<endl;
    cin>>num2;
    cout<<"the sum is "<<sum(num1,num2);//---->normal parameters
}
int sum(int a,int b) {
    int c=a+b;
    return c;
}
void g() {cout<<"hello good morning";}

