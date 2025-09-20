#include<iostream>
using namespace std;
class employee //heap memory allocation
{
    private:
    int a,b,c;
    public:
    int d,e;
    void setdata(int a,int b,int c);//declaration
    void getdata() {
        cout<<"the value of a is "<<a<<endl;
        cout<<"the value of b is "<<b<<endl;
        cout<<"the value of c is "<<c<<endl;
        cout<<"the value of d is "<<d<<endl;
        cout<<"the value of e is "<<e<<endl;
 }
 };
 void employee::setdata(int a1,int b1,int c1) {
    a=a1;
    b=b1;
    c=c1;
 }
int main(){
    employee anshika;
    //anshika.a=134;//this will throw an error
    anshika.d=34;
    anshika.e=89;
    anshika.setdata(1,2,4);
    anshika.getdata();

return 0;
}