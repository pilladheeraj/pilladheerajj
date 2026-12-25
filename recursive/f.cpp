// recursive stars printing in increasing order double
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
    for (int i = 0; i < print-1; i++) {
        cout<<"* 
        ";
    }
    cout<<endl;
}

int main() 
{
    int n; cin>>n;
    star(n,1);
}