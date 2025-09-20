#include<iostream>
#include<fstream>
/*
the useful classes for working with file handling are:-
1. fstreambase
2. ifstream-->derived from fstreambase
3. ofstream-->derived from fstreambase

there are two ways to open a file:-
1. using a constructer
2. using member functio open() of class
*/
using namespace std;
int main(){
    string st="anshika";
    string st2;
    //opening files using constructor and writing it
    ofstream out("sample.txt");//write operation
    out<<st;

    //opening files using constructer and reading it
    ifstream in("sample2.txt");
    in>>st2;
    getline(in,st2);
    cout<<st2;
    
return 0;
}