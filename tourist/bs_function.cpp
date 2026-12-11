#include <bits/stdc++.h>
using namespace std;

bool check(int x,vector<int> &v,int n,int k){

}

int bs(vector<int> &v,int n,int k){
    int l=0; int r=1e9;
    while(l<r){
        int mid=l+(r-l)/2 ;
        if(check(mid,v,n,k)){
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
    int n,k; cin>>n>>k;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin>>v[i];
    }
    cout<<bs(v,k,n)<<endl;
    
}