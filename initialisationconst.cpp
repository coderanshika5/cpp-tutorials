#include<iostream>
using namespace std;
/*
synatx for initialisation list in constructor
constructor(argument-list):initialisation-section
{
assignment+othercode;
}
class test{
int a;
int b;
public:
test(int i,int j):a(i),b(j){constructor-body} initialisation section
}
*/
class test{
int a;
int b;
public:
// test(int i,int j):a(i),b(j)
//test(int i,int j):a(i),b(i+j)
// test(int i,int j):b(j),a(i+b)-->red flag this will create problem a should be initialised first
//test(int i,int j):b(j),a(i+b)
test(int i,int j)
{   a=i;
    b=j;
    cout<<"constructor executed"<<endl;
cout<<"value of a is "<<a<<endl;
cout<<"value of b is "<<b<<endl;
}
};
int main(){
test t(4,6);
return 0;
}