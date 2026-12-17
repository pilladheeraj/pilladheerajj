// #define NDBEUG
#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>
#include <set>
#include <stack>
#include <queue>
#include <deque>
#include <utility>
#include <map>
#include <cmath>
#include <string>
#include <vector>
#include <cstring>
#include <bitset>
#include <numeric>
#include <string.h>
#include <random>
#include <cassert>
#include <iomanip>
#include <ios>

#ifndef ONLINE_JUDGE
#include "debug.cpp"
#else
#define debug(x)
#define debugar(x, n)
#endif

#ifdef __GNUC__
#define ffs(x) __builtin_ffs(x)
#endif

// std::mt19937 rng(std::chrono::steady_clock::now().time_since_epoch().count());
using namespace std;

typedef unsigned long long ull;
typedef long long ll;
typedef long double ld;
typedef vector<int> vi;
typedef pair<int, int> pi;
typedef vector<ll> vll;

#define F first
#define S second
#define PB push_back
#define MP make_pair
#define REP(i, a, b) for (ll i = a; i < b; i++)
#define rsz resize
#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
#define sz(x) (int)(x).size()

// const ll MOD = 1000000007;
const ll MOD = 998244353;
const ll MAXN = 200005;
// const ll MAXN = 10000001;
const ll INF = 5e18;
const ll MINF = -INF;
const ll LOGG = 25;
const ld EPS = 1e-9;

//----//

int gcd(int a, int b) {if (b == 0)return a;else return gcd(b, a % b);} int lcm(int a, int b) { return a * b / gcd(a, b); }
ll min(ll a, ll b) {if (a > b){return b;}return a;} ll max(ll a, ll b){if (a < b){return b;}return a;}
ll min(ll a, ll b, ll c){return min(a,min(b,c));} ll max(ll a, ll b, ll c){ return max(a, max(b,c)); }
ll count_one(ll x){x = (x & (0x55555555)) + ((x >> 1) & (0x55555555));x = (x & (0x33333333)) + ((x >> 2) & (0x33333333));x = (x & (0x0f0f0f0f)) + ((x >> 4) & (0x0f0f0f0f));x = (x & (0x00ff00ff)) + ((x >> 8) & (0x00ff00ff));x = (x & (0x0000ffff)) + ((x >> 16) & (0x0000ffff));return x;}
ll fac[MAXN + 1], inv[MAXN + 1], invfac[MAXN+1];
ll exp(ll x,ll y,ll p){ll res = 1;x %= p;while (y){if (y & 1){res *= x;res %= p;}x *= x;x %= p;y >>= 1;}return res;}
int spf[MAXN]; void sieve() {spf[1] = 1;for (int i=2; i<MAXN; i++)spf[i] = i;for (int i=4; i<MAXN; i+=2)spf[i] = 2;for (int i=3; i*i<MAXN; i++){if (spf[i] == i){for (int j=i*i; j<MAXN; j+=i)if (spf[j]==j)spf[j] = i;}}}
bool isPrime(ll x){return (spf[x]==x);}
vll factorize(ll x) {vll ret;while (x != 1){ret.push_back(spf[x]); x = x / spf[x];}return ret;}
void factorial() {fac[0] = 1;for (int i = 1; i <= MAXN; i++){fac[i] = fac[i - 1] * i % MOD;}}
void inverses() {inv[MAXN] = exp(fac[MAXN], MOD - 2, MOD);for (int i = MAXN; i >= 1; i--){inv[i - 1] = inv[i] * i % MOD;}}
void InverseofFactorial() {invfac[0] = invfac[1] = 1; for (int i = 2; i <= MAXN; i++) invfac[i] = (inv[i] * invfac[i - 1]) % MOD; } 
/** Computes nCr mod p */
ll choose(long long n, long long r, long long p){if (n < r)return 0;return fac[n] * inv[r] % p * inv[n - r] % p;}
int log2_floor(unsigned long long i) { return i ? __builtin_clzll(1) - __builtin_clzll(i) : -1; }
void setIO(string name = "") {ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);if (sz(name)){freopen((name + ".in").c_str(), "r", stdin);freopen((name + ".out").c_str(), "w", stdout);}}

//--starts here--//
 
void solve(){
	ll n, m; cin >> n >> m;
	vll a(n), b(m);
	REP(i, 0, n){
		cin >> a[i];
	}
	REP(i, 0, m){
		cin >> b[i];
	}
	sort(all(a));
	sort(all(b), greater<ll>());
	debug(a)
	debug(b)
	ll ans = 0;
	ll curr = 0;
	REP(i, 0, n){
		ans += (abs(a[i] - b[i]));
	}
	curr = ans;
	debug(ans)
	REP(i, 0, n){
		curr -= abs(a[n - i - 1] - b[n - i - 1]);
		curr += abs(a[n - i - 1] - b[m - i - 1]);
		ans = max(ans, curr);
	}
	cout << ans << endl;
}	

int main() {

	#ifndef ONLINE_JUDGE
		freopen("input.txt", "r", stdin);
		freopen("output.txt", "w", stdout);
		freopen("Error.txt", "w", stderr);
	#endif
		setIO();

	sieve();

	// factorial();
	// inverses();
	// InverseofFactorial();

	// for bin search: min true -> hi++ and lo + (hi-lo)/2
	//  max true -> lo-- and lo + (r-l+1)/2; ans -> lo always

	ll t; cin >> t;
	while(t--){	
		solve();
	}

	return 0;
}

//--end--//