#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++){
        cin >> a[i];
    }
    vector<int> b;
    b.push_back(a[0]);
    for (int i = 1; i < n; i++){
        if (a[i]!=a[i - 1]){
            b.push_back(a[i]);
        }
    }
    int m = b.size();
    if (m == 1){
      cout << "YES" << endl;
    } 
    else{
    int cnt = 0;
    for (int i =sssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssssss 0; i < m; i++){
        if (i == 0){
            if (b[i] < b[i + 1]){
                cnt++;
            }
        } 
        else if (i == m - 1){
          if (b[i - 1] > b[i]){
            cnt++;
          }
        } 
        else {
        if (b[i - 1] > b[i] && b[i] < b[i + 1]){
            cnt++;
        }
        }
    }
    if (cnt == 1){
    cout << "YES" << endl;
    } 
    else {
    cout << "NO" << endl;
    }
    }
}
}