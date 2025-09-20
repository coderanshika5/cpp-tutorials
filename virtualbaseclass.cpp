#include<iostream>
using namespace std;

/*
student-->test
student-->sport
test-->result
sport-->result
*/

class student {
protected:
    int roll_no;
public:
    void set_number(int a) {
        roll_no = a;
    }
    void print_number(void) {
        cout << "Your roll number is " << roll_no << endl;
    }
};

class test : virtual public student {
protected:
    float maths, physics;
public:
    void set_marks(float m1, float m2) {
        maths = m1;
        physics = m2;
    }
    void print_marks(void) {
        cout << "You have obtained:" << endl
             << "Maths: " << maths << endl
             << "Physics: " << physics << endl;
    }
};

class sports : virtual public student {
protected:
    float score;
public:
    void set_score(float sc) {
        score = sc;
    }
    void print_score(void) {
        cout << "Your PT score is " << score << endl;
    }
};

class result : public test, public sports {
private:
    float total;
public:
    void display(void) {
        total = maths + physics + score;
        print_number();
        print_marks();
        print_score();
        cout << "Your total result is " << total << endl;
    }
};

int main() {
    result anshika;
    anshika.set_number(2023041118);
    anshika.set_marks(95.1,92.4);
    anshika.set_score(9);
    anshika.display();
}