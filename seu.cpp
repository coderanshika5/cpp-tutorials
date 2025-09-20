#include<iostream>
using namespace std;
//structures union and enums
//structure--->user defined data type which is used to store several variable under one single variable

typedef struct employee
{
    int eID;
    char favchar;
    float salary;

}ep;

int main() {
    ep anshika;
    
    anshika.eID=1;
    anshika.favchar='c';
    anshika.salary=12000000;
    cout<<"the value is "<<anshika.eID<<endl;
   cout<<"the value is "<<anshika.favchar<<endl;
    cout<<"the value is "<<anshika.salary<<endl;

}