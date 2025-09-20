#include<iostream>
using namespace std;
class employee
{
    int id;
    int salary;

    
public:
    void setid(void){
        salary=122;
        cout<<"enter id of employee";
        cin>>id;
    }
    void getid(void){
        cout<<"the id of this employee is "<<id<<endl;
    }
};



int main(){
    // employee harry,rohan,lovish,shruti;
    
    // harry.setid();
    // harry.getid();
    //if we have large number of employees we can store in arrays
    employee fb[4];
    for (int i = 0; i < 4; i++)
    {
        fb[i].setid();
        fb[i].getid();
    }
    

return 0;
}