
#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;

    int n = s.size();
    int cnt[4] = {0};

    int j = 0;
    int ans = INT_MAX;

    for (int i = 0; i < n; i++) {
        cnt[s[i] - '0']++;

        while (cnt[1] > 0 && cnt[2] > 0 && cnt[3] > 0) {
            ans = min(ans, i - j + 1);

            cnt[s[j] - '0']--;
            j++;
        }
    }

    cout << (ans == INT_MAX ? 0 : ans) << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
