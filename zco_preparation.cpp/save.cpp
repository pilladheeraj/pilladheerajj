#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    m=m+1;
    vector<vector<int>> v(n, vector<int>(m));
    int count=0;
    int mx=INT_MIN;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> v[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 1; j < m; j++) {
            if(v[i][j]==0){
                count+=v[i][m];
                count-=v[i][0];
            }
            else{
                count+=v[i][j];
            }
        }
        count-=v[i][0];
        mx=max(count,mx);
        count=0;
    }
    cout<<mx<<endl;
}
