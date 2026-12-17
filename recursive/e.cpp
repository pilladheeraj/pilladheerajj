// recursive sum of all elements in the vector 
#include <bits/stdc++.h>
using namespace std;

int sum(int n,vector<int> &v,int index) {
    if(index == n){
        return n-1;
    }

    return v[index]+sum(n,v,index+1);
    
}

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    cout<<sum(n,v,0)<<endl;
}