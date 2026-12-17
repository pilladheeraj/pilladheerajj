// recursive stars printing in increasing order
#include <bits/stdc++.h>
using namespace std;

void star(int n,int print){
    if(print == n+1){
        return ;
    }

    for (int i = 0; i < print; i++) {
        cout<<"* ";
    }
    cout<<endl;
    star(n,print+1);
}

int main() 
{
    int n; cin>>n;
    star(n,1);
}