#include<iostream>
using namespace std;
long factorial(long n){
    if(n==1){
        return 1;
    }
    long factnm1=factorial(n-1);
    long factn=factnm1*n;
    return factn;
}
int main(){
    printf("the factorial is %d",factorial(13));

}
 