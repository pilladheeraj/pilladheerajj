// print binary digits using recursion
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

void recursion(string current,int count,int n){
    if(count==n){
        cout<<current<<endl;
        return ;
    }

    recursion(current+'0',count+1,n);

    recursion(current+'1',count+1,n);
}

int main() 
{
    int n; cin>>n;
    recursion("",0,n);
}