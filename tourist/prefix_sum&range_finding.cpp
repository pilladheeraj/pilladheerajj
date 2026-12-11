#include <bits/stdc++.h>
using namespace std;

vector<int> buildPrefixSum(const vector<int>& nums) {
    int n = nums.size();
    vector<int> prefix(n, 0);
    if (n == 0) return prefix;

    prefix[0] = nums[0];
    for (int i = 1; i < n; i++) {
        prefix[i] = prefix[i - 1] + nums[i];
    }
    return prefix;
}

int rangeSum(const vector<int>& prefix, int left, int right) {
    if (left == 0) return prefix[right];
    return prefix[right] - prefix[left - 1];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k; cin>>n>>k;
    vector<int> v(k+1);
    for (int i = 0; i < k+1; i++) {
        cin>>v[i];
    }
    vector<int> prefix = buildPrefixSum(v);

    cout << rangeSum(prefix, 0, 3) << endl;
}
