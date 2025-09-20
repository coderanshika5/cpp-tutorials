#include<iostream>
using namespace std;
int main(){
    int n1,n2;
    cout<<"enter any two numbers"<<endl;
    cin>>n1>>n2;
    char op;
    cout<<"enter the operator for the operation to be performed(+,-,*,/)"<<endl;
    cin>>op;
    switch (op)
    {
    case '+':
        cout<<n1<<"+"<<n2<<"="<<n1+n2;
        break;
    case '-':
        cout<<n1<<"-"<<n2<<"="<<n1-n2;
        break;
    case '*':
        cout<<n1<<"*"<<n2<<"="<<n1*n2;
        break;
    case '/':
        cout<<n1<<"/"<<n2<<"="<<n1/n2;
        break;    
    default:
        break;
    }

return 0;
}