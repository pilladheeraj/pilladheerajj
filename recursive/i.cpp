// subsets of a string with using recursion
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define pb push_back
#define mp make_pair
#define f first
#define s second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()

void recursion(string s,string current,int count,int n){
    if(count==n){
        cout<<current<<endl;
        return ;
    }

    recursion(s,current+s[count],count+1,n);

    recursion(s,current,count+1,n);
}

int main() 
{
    string s; cin>>s;
    int n=s.size();
    recursion(s," ",0,n);
}