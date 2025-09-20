#include <iostream>
#include <map>
using namespace std;

int main() {
    //map is an associative container
    map<string, int> marksmap;
    marksmap["harry"] = 98;
    marksmap["jack"] = 57;
    marksmap["rohan"] = 2;

    marksmap.insert({"kozume", 169});
    marksmap.insert({"kuroo", 187});

    for (auto itr = marksmap.begin(); itr != marksmap.end(); itr++) {
        cout << itr->first << " " << itr->second << endl;
    }
    cout<<"the size is: "<<marksmap.size()<<endl;
    cout<<"the max size is "<<marksmap.max_size()<<endl;
    cout<<"the empty's return value is "<<marksmap.empty()<<endl;

    return 0;
}