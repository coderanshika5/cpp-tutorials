#include<iostream>
using namespace std;

class student {
    protected:
        int roll_number;
    public:
        void set_rollnumber(int);
        void get_rollnumber(void);
};

void student::set_rollnumber(int r) {
    roll_number = r; 
}

void student::get_rollnumber() {
    cout << "The roll number is " << roll_number << endl;
}

class exam : public student {
    protected:
        float maths;
        float physics;
    public:
        void set_marks(float, float);
        void get_marks(void);
};

void exam::set_marks(float m1, float m2) {
    maths = m1; // Corrected parameter names and assignments
    physics = m2;
}

void exam::get_marks() {
    cout << "The marks obtained in maths are " << maths << endl;
    cout << "The marks obtained in physics are " << physics << endl;
}

class result : public exam {
    float percentage;
    public:
        void display() {
            get_rollnumber();
            get_marks();
            cout << "Your percentage is " << (maths + physics) / 2 <<"%"<< endl;
        }
};

int main() {
    /*
    notes:
    if we are inheriting b from a and c from b:[a--->b--->c]
    1.a is base class for b and b is base class of c
    2.a-->b-->c is called inheritance path
    */
    result harry;
    harry.set_rollnumber(420);
    harry.set_marks(94, 90);
    harry.display();
    return 0;
}