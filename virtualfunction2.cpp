#include <iostream>
#include <string>
using namespace std;

class cwh {
protected:
    string title;
    float rating;
public:
    cwh(string s, float r) {
        title = s;
        rating = r;
    }
    void display() {
        cout<<"bogus code";
    }
};

class cwhvideo : public cwh {
    float videolength;
public:
    cwhvideo(string s, float r, float vl) : cwh(s, r) {
        videolength = vl;
    }
    void display() {
        cout << "This is an amazing video with title " << title << endl;
        cout << "Ratings: " << rating << " out of 5 stars" << endl;
        cout << "Length of this video is " << videolength << " minutes" << endl;
    }
};

class cwhtext : public cwh {
    int words;
public:
    cwhtext(string s, float r, int wc) : cwh(s, r) {
        words = wc;
    }
    void display() {
        cout << "This is an amazing text tutorial with title " << title << endl;
        cout << "Rating of this text tutorial is: " << rating << " out of 5 stars" << endl;
        cout << "Number of words in this text tutorial is " << words << " words" << endl;
    }
};

int main() {
    string title;
    float rating, vlen;
    int words;

    // Video tutorial example
    title = "Django Tutorial";
    vlen = 4.56;
    rating = 4.89;
    cwhvideo djvideo(title, rating, vlen);
    djvideo.display();

    //for text
    title = "Django Tutorial textual";
    words = 433;
    rating = 4.19;
    cwhtext djtext(title, rating, words);
    djtext.display();

    cwh* tuts[2];
    tuts[0]=&djvideo;
    tuts[1]=&djtext;

    tuts[0]->display();
    tuts[1]->display();
    return 0;
}

/*
rules for virtual function:
they cannot be static
they are accessed by object pointers
virtual functions can be a friend with virtual class
a function in base class might not be used
a virtual function defined in a base class there is no necessity of redefining in a base class
*/