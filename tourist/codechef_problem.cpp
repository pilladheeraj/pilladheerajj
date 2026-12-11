#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;

        long long q = sqrtl(static_cast<long double>(n));
        while (q > n / q) --q;
        while (q + 1 <= n / (q + 1)) ++q;

        long long completeBlocks = (q - 1) * (q + 2) / 2;
        long long lastBlockLength = n - q * q + 1;
        long long onInLastBlock = (lastBlockLength + 1) / 2;

        cout << completeBlocks + onInLastBlock << '\n';
    }

    return 0;
}
