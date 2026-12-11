#include <bits/stdc++.h>
using namespace std;
#define ll long long 
bool bs(vector<ll> a,ll x){
    ll i=0,j=a.size()-1;
    while(i<j){
        if(a[i]==x){
            i++;
        }
        else if(a[j]==x){
            j--;
        }
        else if(a[i]!=a[j]){
            return false;
        }
        else{
            i++;
            j--;
        }
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t;
    cin >> t;
    while (t--) {
        ll  n;
        cin >> n ;
        vector<ll> a(n,0);
        for (ll i = 0; i < n; i++){
            cin >> a[i];
        }
        ll l=0,r=n-1;
        while(l<r && a[l]==a[r]){
            l++;
            r--;
        }
        cout<<((l>=r || bs(a,a[l]) || bs(a,a[r])) ? "yes":"no")<<endl;
    }
    return 0;
}
