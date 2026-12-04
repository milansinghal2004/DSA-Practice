// 3936-min-swaps-to-move-zeroes-to-end.cpp;array-2p;leetcode;self

class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int n = nums.size();
        int last = n - 1;
        while (last >= 0 && nums[last] == 0) {
            last--;
        }

        int ans = 0;
        for (int i = 0; i < last; i++) {
            if (nums[i] == 0) {
                ans++;
            }
        }

        return ans;
    }
};
