#include<iostream>
using namespace std;
inline int product(int a,int b) {
    //not recommended to use below lines with inline functions
    // static int c=0;//this will execute only once
    // c=c+1;//next time if this function runs the value of c will be retained
    return a*b;
}

float moneyreceived(int currentmoney, float factor=1.04) {
return currentmoney*factor;
}
int strlen(const char *p);
int main(){
int a,b;
// cout<<"enter the value of a and b"<<endl;
// cin>>a>>b;
//cout<<"the product of a and b is "<<product(a,b)<<endl;
int money=100000;
cout<<"if you have "<<money<<"rs in your bank account, you will receive"<<moneyreceived(money)<<"rs after one year"<<endl;
cout<<"for vip if you have "<<money<<"rs in your bank account, you will receive"<<moneyreceived(money,1.1)<<"rs after one year";
return 0;
}