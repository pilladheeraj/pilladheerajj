#include <bits/stdc++.h>
using namespace std;

void recurrsion(int n,vector<string> &s,int count){
    if(count==n){
        return ;
    }
    if(s[count]=='a'||s[count]=='e'||s[count]=='i'||s[count]=='o'||s[count]=='u'||){
        ans++;
    }
    recurrsion(n,s,count+1);
}

int main() 
{
    int n=16;
    vector<string> s(n);
    for (int i = 0; i < n; i++) {
        cin>>s[i];
    }
    for (int i = 0; i < n; i++) {
        cout<<s[i]<<" ";
    }
    recurrsion(n,s,0);
}