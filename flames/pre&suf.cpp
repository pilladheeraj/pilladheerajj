#include <bits/stdc++.h>
using namespace std;

#define ll long long int

int main() {
    ll n,Q;
    cin >> n >> Q;
    vector<ll>a(n),b(n);
    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }
    for (int i = 0; i < n; i++) {
        cin>>b[i];
    }
    vector<ll>pre(n),suf(n);
    pre[0]=a[0];
    for(int i=1;i<n;i++){
        pre[i] = pre[i-1] + a[i];
    }
    suf[n-1]=b[n-1];
    for(int i=n-2;i>=0;i--){
        suf[i]=suf[i+1] + b[i];
    }
    ll mn = min(suf[0] , pre[n-1]);
    for(int i=0;i<n-1;i++){
        mn = min(mn , pre[i]+suf[i+1]);
    }
    cout << mn << endl;
}