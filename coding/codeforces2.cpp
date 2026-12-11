#include <bits/stdc++.h>
using namespace std;

bool check(int x,int k,int n){
    
}

int bs(int k,int n){
    int l=0; long long int r=1e9;
    while(l < r){
        int mid=l+(l-r)/2;
        if(check(mid,k,n)){
            r=mid;
        }
        else{
            l=mid+1;
        }
    }
    return l;
}

int main() 
{
    int k,n; cin>>k>>n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin>>v[i];
    }
    cout<<bs(k,n)<<endl;
    
}