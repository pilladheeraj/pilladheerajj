#include <bits/stdc++.h>
using namespace std;

#define ll long long int

int main() 
{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll t; cin>>t;
    while(t--){
        ll n; cin>>n;
        vector <pair<int, int>> v(n);
        for (int i = 0; i < n; i++) v[i].first;
        for (int i = 0; i < n; i++) v[i].second;
        
        vector<int> pre(n);
        pre[0]=v[0].second;
        for (int i = 1; i < n; i++) {
            pre[i]=pre[i-1] + v[i].second;
        }

    }
    return 0;
}