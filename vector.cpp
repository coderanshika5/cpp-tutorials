#include<iostream>
#include<vector>
using namespace std;
template<class T>
void display(vector<int>& v) {
    cout<<"displaying your vector"<<endl;
    for (int i = 0; i < v.size(); i++) {
        cout<<v.at(i)<<" ";
        cout << v[i] << " ";
    }
    cout << endl;
}

int main() {
    int size=5;
    // cout << "Enter size of vector: ";
    //cin >> size;
    //ways to create a vector
    //vector<int> vec1;//zero line integer vector
    //  display(vec1);
    // vector<char> vec2(4);//4 element charecter vector
    // vec2.push_back('5');
    // display(vec2);
    // vector<char>vec3(vec2);//4 element vector from vec2
    // display(vec3);
    // vector<int>vec4(6,3);//6 element vector of 3's
    // display(vec4);

    int element;
   
    
//     for (int i = 0; i < size; i++) {
//         cout << "Enter an element to add to this vector: ";
//         cin >> element;
//         vec1.push_back(element);
       
//     }
//     // vec1.pop_back();--->removes last element of vector
//     display(vec1);
//     vector<int>::iterator iter=vec1.begin();
//     vec1.insert(iter+1,5,566);
//     display(vec1);

//     return 0;
 }