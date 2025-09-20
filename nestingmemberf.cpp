#include <iostream>
#include <string>
using namespace std;
class binary
{
    //private:
    string s;

public:
    void read(void);
    void chk_bin(void);
    void ones_compliment(void);
    void display_binary(void);
};
void binary::read(void)
{
    cout << "enter a binary number" << endl;
    cin >> s;
}
void binary::chk_bin(void)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) != '0' && s.at(i) != '1')
        {
            cout << "incorrect binary format" << endl;
            exit(0);
        }
    }
}
void binary::ones_compliment(void)
{
    chk_bin();
   for (int i = 0; i < s.length(); i++) {
    if( s.at(i)=='0'){
        s.at(i)='1';
    }
    else{
        s.at(i)='0';
    }
   } 
}
void binary::display_binary(void)
{
    cout<<"displaying your binary number"<<endl;
    for (int i = 0; i < s.length(); i++) {
        cout<<s.at(i);
    }
}

int main()
{

    // nesting of member function
    binary b;
    b.read();
    //b.chk_bin();
    b.display_binary();
    b.ones_compliment();
    b.display_binary();

    return 0;
}




/*oops-classes and objects
c++--->initially called c with classes
class--->extensions of structures(in c)
structures had limitations
--->members are public
--->no methods
classes=structures+more
classes can have methods and properties
classes can make few members as private and few as public
structures in c++ are typedef
you can declare objects along with class declaration
*/