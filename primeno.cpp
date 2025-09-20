#include<iostream>
using namespace std;
int main(){
int num;
    bool isprime = true;

    cout << "Enter a number: ";
    cin >> num;

    
    if (num <= 1) {
        isprime = false;
    } 
    else {
        int i = 2;
        
        while (i <= num / 2) {
            
            if (num % i == 0) {
                isprime = false;
                break; 
            }
            i++;
        }
    }

    if (isprime)
        cout << num << " is a prime number" << endl;
    else
        cout << num << " is not a prime number" << endl;

    return 0;
}