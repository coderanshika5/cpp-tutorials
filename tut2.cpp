#include<iostream>
using namespace std;
int main()
{
     int c=45;
 int a,b,c;
 cin>>a;
 cin>>b;
 c=a+b;
 cout<<"the sum is"<<c<<endl;
 cout<<"global value of c is"<<::c;
 float d=34.4F;
 long double e=34.4L;
//********literals***********----->constant value assigned to a variable
 cout<<sizeof(34.4)<<endl;
 cout<<sizeof(34.4f)<<endl;
 cout<<sizeof(34.4l)<<endl;
 cout<<sizeof(34.4F)<<endl;
 cout<<sizeof(34.4L)<<endl;

//************reference variable************--->refers address to another variable

 float x=455;
 float & y=x;
 cout<<x<<endl;
 cout<<y<<endl;
//**************typecasting*******************

int a=45;
float b=45.46;
cout<<(float)a<<endl;
cout<<float(a)<<endl;
cout<<(int)b<<endl;
cout<<int(b)<<endl;
cout<<a+b<<endl;
cout<<a+int(b)<<endl;
cout<<a+(int)b<<endl;

return 0;
}