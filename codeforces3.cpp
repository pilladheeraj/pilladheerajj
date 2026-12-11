#include <bits/stdc++.h>
using namespace std;

int main() 
{
    long long int t;cin>>t;
    while(t--){
        long long int n;
        cin>>n;
        if(n%2==1||n<4){
            cout<<"-1"<<endl;
        }
        else if(n==4||n==6){
            cout<<"1 1"<<endl;
        }
        else{
            n=n/2;
            cout<<(n/3)<<" "<<n/2<<endl;
        }
    }
}
//4
// 4
// 7
// 24
// 998244353998244352