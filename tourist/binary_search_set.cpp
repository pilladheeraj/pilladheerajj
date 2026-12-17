#include <bits/stdc++.h>
using namespace std;


int main() 
{
    int n;
    cin>>n;
    set<int> s;
    for(int i=0;i<n;i++)
    {
        int x;
        cin >>x;
        s.insert(x);
    }
    for(auto &i:s){
        cout<<i<<" ";
    }
    cout<<endl;
    auto low=s.lower_bound(14);
    if(low!=s.end()){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
    auto next=s.upper_bound(50);
    if(next!=s.end())
        cout<<*next<<endl;

    if (!s.empty()) {
        cout << *s.begin() << endl;
    }

    if (!s.empty()) {
        cout << *s.rbegin() << endl;
    }
    
    cout << *++s.begin();

    s.erase(50);
    for (int i:s) {
        cout<<i<<" ";
    } 
    cout<<endl;

    s.erase(s.begin());
    for (int i:s) {
        cout<<i<<" ";
    }


}