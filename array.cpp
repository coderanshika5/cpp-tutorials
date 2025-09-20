#include<iostream>
using namespace std;
int main() {
    //array are a group or collection of similar kind of data that are stored together in contiguous memory spaces
     int marks[4]={23,45,56,89};
 cout<<marks[0]<<endl;
 cout<<marks[1]<<endl;
 cout<<marks[2]<<endl;
 cout<<marks[3]<<endl;
 for (int i = 0; i < 4; i++)
    {
        cout<<"the value of marks "<<i<<"is "<<marks[i]<<endl;
    }
    //pointers and arrays
    int* p=marks;
    cout<<*(p++);
     cout<<"the value of *p is"<<*p<<endl;
     cout<<"the value of *p+1 is"<<*(p+1)<<endl;
     cout<<"the value of *p+2 is"<<*(p+2)<<endl;
     cout<<"the value of *p+3 is"<<*(p+3)<<endl;
    

    
}