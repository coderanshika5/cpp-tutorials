#include<iostream>
#include<cmath>
using namespace std;
/*ques-create two classes
1.simple calculator-takes input of two numbers using utility function and performs + - * / and displays results using another utility function
2.scientific calculator-takes input of two numbers using utility function and performs any four scientific functions
create another class hybridcalculator and inherit it using these two classes
*/
class simplecalculator{
    protected:
    float a,b;
    public:
    void get_input(){
        cout<<"enter first number"<<endl;
        cin>>a;
        cout<<"enter second number"<<endl;
        cin>>b;
    }
    void displayresult(float result){
    cout<<"the result is "<<result<<endl;
    }
    void add(){
        displayresult(a+b);
    }
    void subtract(){
        displayresult(a-b);
    }
    void multiply(){
        displayresult(a*b);
    }
    void divide(){
        displayresult(a/b);
    }
};
class scientificcalculator{
    protected:
    float a;
    public:
    void get_input(){
        cout<<enter the number<<endl;
        cin>>a;
    }
    void get_result(){
        cout<<
    }
    void square(){
        get_input(pow(a,2));
    }
    void squareroot(){
        get_input(sqrt(a));
    }
    void log(){
        get_input(log10(a));
    }
    void sin(){
        get_input(sin(a));
    }
};
class hybridcalculator:public simplecalculator,public scientificcalculator{

};


int main(){

return 0;
}