// recursive max in the whole vector
#include <bits/stdc++.h>
using namespace std;

int highest_element(int n,vector<int> &v,int index) {
    if(index == n-1){
        return v[index];
    }

    return max(v[index],highest_element(n,v,index+1));
}

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    cout<<highest_element(n,v,0)<<endl;
}