#include <iostream>
using namespace std;

class bankdeposit {
    int principal;
    int years;
    float interestrate;
    float returnvalue;

public:
    bankdeposit() {}
    bankdeposit(int p, int y, float r);
    bankdeposit(int p, int y, int r);
    void show();
};

bankdeposit::bankdeposit(int p, int y, float r) {
    principal = p;
    years = y;
    interestrate = r;
    returnvalue = principal;
    for (int i = 0; i < y; i++) {
        returnvalue = returnvalue * (1 + r);
    }
}

bankdeposit::bankdeposit(int p, int y, int r) {
    principal = p;
    years = y;
    interestrate = float(r) / 100;
    returnvalue = principal;
    for (int i = 0; i < y; i++) {
        returnvalue = returnvalue * (1 + interestrate);
    }
}

void bankdeposit::show() {
    cout << endl
         << "Principal amount was " << principal << endl
         << "Return value after " << years
         << " years is " << returnvalue << endl;
}

int main() {
    int p, y;
    float r;

    cout << "Enter the value of p, y, and r: ";
    cin >> p >> y >> r;

    bankdeposit bd1(p, y, r);
    bd1.show();

    return 0;
}