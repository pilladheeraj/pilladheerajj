#include <bits/stdc++.h>
using namespace std;

vector<int> twoSumSorted(const vector<int>& nums, int target) {
    int left = 0;
    int right = static_cast<int>(nums.size()) - 1;

    while (left < right) {
        int currentSum = nums[left] + nums[right];

        if (currentSum == target) {
            return {left, right};
        } 
        else if (currentSum < target) {
            left++;
        } 
        else {
            right--;
        }
    }

    return {};
}

int main() {
    vector<int> nums = {10, 20, 35, 50};
    vector<int> res = twoSumSorted(nums, 70);

    if (!res.empty()) {
        cout << "Indices: " << res[0] << ", " << res[1] << endl; 
    }
    return 0;
}
