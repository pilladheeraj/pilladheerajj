// recursive stars printing in decreasing order
#include <bits/stdc++.h>
using namespace std;

void star(int n,int print){
    if(print == 0){
        return ;
    }

    for (int i = print; i > 0; i--) {
        cout<<"* ";
    }
    cout<<endl;
    star(n,print - 1);
}

int main() 
{
    int n; cin>>n;
    int x=n;
    star(n,x);
}