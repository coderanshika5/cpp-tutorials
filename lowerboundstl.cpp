#include<bits/stdc++.h>
using namespace std;
//lower bound--->finds that element or just greater than that element
//upper bound--->finds greter element than that element
//both returns the location
int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    
    for(int i=0;i<n;++i){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    for (int i = 0; i < n; ++i)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    auto it=lower_bound(a.begin(),a.end(),5);//returns 5
    if(it==a.end()){cout<<"not found";}
    return;
    cout<<(*it)<<endl;

    auto it=upper_bound(a.begin(),a.end(),5);//returns 7
    if(*it==a.end()){cout<<"not found";}
    return;
    cout<<(*it)<<endl;
    

return 0;
}