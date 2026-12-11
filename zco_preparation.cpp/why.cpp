#include <bits/stdc++.h>
using namespace std;

#define ll long long int

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        vector<int> a(n), b(m);
        for (int i = 0; i < n; i++){
            cin >> a[i];
        } 
        sort(a.begin(), a.end());
        vector<ll> prea(n + 1, 0);
        for (int i = 0; i < n; i++) {
            prea[i + 1] = prea[i] + a[i];
        }
        for (int i = 0; i < m; i++) {
            cin >> b[i];
        }
        sort(b.begin(), b.end());
        vector<ll>preb (m + 1, 0);
        for (int i = 0; i < m; i++) preb[i + 1] = preb[i] + b[i];

        ll ans = 0;
        for (int i = 0; i <= n; i++)
        {
            ll sum = (preb[m] - preb[m - i]) - prea[i];
            int j = n - i;
            sum += (prea[n] - prea[n - j]) - preb[j];
            ans = max(ans, sum);
        }
        cout << ans << "\n";
    }
    return 0;
}