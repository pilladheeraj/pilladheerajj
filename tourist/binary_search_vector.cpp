#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n;cin>>n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    
    int it14=count(v.begin(),v.end(),14);
    if(it14>0){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }

    int it50=count(v.begin(),v.end(),50);
    if(it50>0){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }

    auto low=lower_bound(v.begin(),v.end(),50);
    auto up=lower_bound(v.begin(),v.end(),50);
    if(low != v.end() && *low == 50)
        cout<<low-v.begin()<<endl;
    
    auto low_search=lower_bound(v.begin(),v.end(),50);
    auto up_search=upper_bound(v.begin(),v.end(),50);

    cout<<up_search-low_search<<endl;

    cout<<*v.begin()<<endl;
    cout<<*v.rbegin()<<endl;
    cout<<v[1]<<endl;
    cout<<v[v.size()-2]<<endl;
    cout<<v.size()<<endl;
    cout<<!v.empty()<<endl;
    for (int i = 0; i < n; i++) {
        cout<<v[i]<<" ";
    }
    
}