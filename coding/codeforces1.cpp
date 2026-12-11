#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;cin>>t;
    while(t--){
        int n;
        cin>>n;
        int mn=INT_MAX;
        int mx=INT_MIN;
        vector<int> v(n);
        for (int i = 0; i < n; i++) {
            cin>>v[i];
        }
        for (int i = 0; i < n; i++) {
            mn=min(mn,v[i]);
            mx=max(mx,v[i]);
        }
        int space=INT_MIN;
        if(v[0]==mn){
            cout<<mx-mn<<endl;
        }
        else if(v[n-1]==mx){
            cout<<mx-mn<<endl;
        }
        else{
            for (int i = 1; i < n; i++) {
                space=max(space,v[i-1]-v[i]);
            }
            space=max(space,v[0]-v[n-1]);
            space=max(space,v[0]-mx);
            space=max(space,v[n-1]-mn);
            cout<<space<<endl;
        }
        
    }
    return 0;
}
// 5
// 6
// 1 3 9 11 5 7
// 1
// 20
// 3
// 9 99 999
// 4
// 2 1 8 1
// 3
// 2 1 5