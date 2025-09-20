#include<iostream>
using namespace std;
class employee{
    int id;
    static int count;
public:
void setdata(void){
    cout<<"enter the id"<<endl;
    cin>>id;
    count++;
}
void getdata(void){
    cout<<"the id of this employee "<<id<<"and this is employee number"<<count<<endl;
}
static void getcount(void){
    cout<<"the value of count is"<<count<<endl;
}
};
int employee::count=1000;//default value is 0

int main(){
    employee harry,rohan,lovish;
    //count is the static data member of class employee
    
    harry.setdata();
    harry.getdata();
    employee::getcount();

    rohan.setdata();
    rohan.getdata();
    employee::getcount();

    lovish.setdata();
    lovish.getdata();
    employee::getcount();

return 0;
}