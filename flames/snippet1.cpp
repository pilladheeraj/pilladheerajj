//* dont stick to an approach */

#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
#include <algorithm>
#include <map>
#include <queue>
#include <set>
#include <array>
#include <unordered_set>
#include <unordered_map>
#include <stack>
#include <cassert>
#include <vector>
#include <numeric>
#include <cstdlib>
#include <bitset>
#include <chrono>
#include <random>
#include <fstream>
#include <iterator>
#include <complex>

// c++20
//#include <bit>

using namespace std;

typedef long long ll;
typedef unsigned long long int ull;
typedef long double ldb;

#define PB push_back

#define For(i, n) for (ll i = 0; i < n; i++)

#define trav(a,x) for (auto& a : x)

#define PYES cout<<"YES\n"
#define PNO cout<<"NO\n"
#define PYes cout<<"Yes\n"
#define PNo cout<<"No\n"
#define endl '\n'

#define sq(x)           (x*x)

#define vll             vector<ll>
#define pll             pair<ll,ll>
#define ff              first
#define ss              second
#define rev(v)          reverse(v.begin(),v.end())
#define srt(v)          sort(v.begin(),v.end())
#define grtsrt(v)       sort(v.begin(),v.end(),greater<ll>())
#define mnv(v)          *min_element(v.begin(),v.end())
#define mxv(v)          *max_element(v.begin(),v.end())
#define all(v)          v.begin(),v.end()
#define ACC(v)          accumulate(v.begin(),v.end(),0ll)

#define eps             1e-9

const double PI=acos(-1.0);

#define Fas ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)

mt19937 rng((unsigned int)chrono::steady_clock::now().time_since_epoch().count());

//--------------------------------------------functions-------------------------------------------------//

ll power(ll a,ll b){ll result=1;while(b>0){if(b%2 == 1){result *= a;} a *= a;b /= 2;}return result;}
ll gcd(ll x,ll y){ll r;while(y!=0&&(r=x%y)!=0){x=y;y=r;}return y==0?x:y;}
ll countSetBits(ll x){ll Count=0;while(x>0){if(x&1) Count++;x=x>>1;}return Count;}
ll mod(ll x,ll M){return ((x%M + M)%M);}
ll add(ll a, ll b,ll M){return mod(mod(a,M)+mod(b,M),M);}
ll mul(ll a, ll b,ll M){return mod(mod(a,M)*mod(b,M),M);}
ll powerM(ll a,ll b,ll M){
    ll res=1ll;
    while(b){
        if(b%2ll==1ll){
            res=mul(a,res,M);
        }
        a=mul(a,a,M);b/=2ll;
    }
    return res;
}
ll mod_inv(ll a, ll m) {
    ll g = m, r = a, x = 0, y = 1;
    while (r != 0) {
        ll q = g / r;
        g %= r; swap(g, r);
        x -= q * y; swap(x, y);
    }
    return mod(x,m);
}


////------------------------------------sieve of Eratosthenes-----------------------------------------------//
//ll MAXN=2e6+1000;
//vector<ll> fact(MAXN+1);
//void sieve_of_erantothenes()
//{
//    fact[1] = 1;
//    for (ll i = 2; i <= MAXN; i++)
//        fact[i] = i;
//    for (ll i = 4; i <= MAXN; i += 2)
//        fact[i] = 2;
//    for (ll i = 3; i * i <= MAXN; i++){
//        if (fact[i] == i){
//            for (ll j = i * i; j <= MAXN; j += i)
//                if (fact[j] == j)
//                    fact[j] = i;
//        }
//    }
//}
//----------------------------------------nCr mod------------------------------------------------------//
ll nCr(ll n, ll k){
    if(n<k) return 0;
    if(k==0) return 1;
    ll res = 1;
    if (k > n - k) k = n - k;
    for(ll i = 0; i < k; ++i){
        res *= (n - i);
        res /= (i + 1);
    }
    return res;
}

vector<ll> FA,INV;
void fcalc(ll n,ll M){
    FA.resize(n+1);
    FA[0]=1;
    for(ll i=1;i<=n;i++){
        FA[i]=(FA[i-1]*i)%M;
    }
}

void icalc(ll n,ll M){
    INV.resize(n+1);
    INV[n]=mod_inv(FA[n],M);
    for(ll i=n-1;i>=0;i--){
        INV[i]=(INV[i+1]*(i+1))%M;
    }
}
ll nCrM(ll n,ll r,ll M){
    if(n<r) return 0;
    if(r==0) return 1;
    ll a=FA[n];
    a*=INV[r];
    a%=M;
    a*=INV[n-r];
    a%=M;
    return a;
}
ll rand_int(ll l, ll r){
    return uniform_int_distribution<ll>(l, r)(rng);
}

ifstream fin;
ofstream fout;

template <typename T>
ostream& operator <<(ostream& output, const vector<T>& data)
{
    for (const T& x : data)
        output << x <<" ";
    return output;
}

template<typename T>
istream& operator>>(istream& input,vector<T>& data){
    for (auto& item : data) {
        input >> item;
    }
    return input;
}
//--------------------------------------------solve----------------------------------------------------//
bool sortbysec(const pair<int,int> &a,const pair<int,int> &b)
{
    return (a.second < b.second);
}


void solve(){
    int n;
    cin>>n;
    vector<int>a(n);
    cin>>a;
    if(n==1){
        PYES;
        return;
    }
    vector<pair<int,int>>par;
    int l=0;
    int r=0;
    int prev=-1;
    for(int i=0;i<n-1;i++){
        if(a[i]==a[i+1]){
            if(prev==-1){
                l=i;
                prev=1;
            }
        }else{
            if(prev!=-1){
                r=i;
                par.push_back({l,r});
                prev=-1;
            }
        }
    }
    if(prev!=-1)
        par.push_back({l,n-1});
    int cnt=0;
    for(auto val:par){
        int l=val.first;
        int r=val.second;
        int flag1=0;
        int flag2=0;
        if(l==0){
            flag1=1;
        }else if(l-1>=0){
            if(a[l-1]>a[l]){
                flag1=1;
            }
        }
        if(r==n-1){
            flag2=1;
        }else if(r+1<=n-1){
            if(a[r+1]>a[r]){
                flag2=1;
            }
        }
        if(flag1==1&&flag2==1){
            cnt++;
        }
    }
    for(int i=1;i<n-1;i++){
        if(a[i]<a[i-1]&&a[i]<a[i+1]){
            cnt++;
        }
    }
    if(a[0]<a[1]){
        cnt++;
    }
    if(a[n-1]<a[n-2]){
        cnt++;
    }
    if(cnt!=1){
        PNO;
    }else{
        PYES;
    }

}
int main(){
    Fas;
    cout << fixed << setprecision(20);

    ll t=1;
    cin>>t;

    for(ll i=1;i<=t;i++){

        solve();

    }

    return 0;
}