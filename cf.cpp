#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    vector<int>ans;
    while(t--){
        string w;
        cin>>w;
        w=w.substr(0,w.size()-2)+'i';
        ans.push_back(w);
    }
    for(const string &plural:ans){
        cout<<plural<<"\n";
    }
}