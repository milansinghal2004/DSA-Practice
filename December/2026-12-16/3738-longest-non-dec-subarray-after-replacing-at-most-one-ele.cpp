// 3738-longest-non-dec-subarray-after-replacing-at-most-one-ele.cpp;leeetcpde;help


class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;
        vector<int> left(n, 1);
        vector<int> right(n, 1);
        for(int i = 1; i < n; i++) {
            if(nums[i] >= nums[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        for(int i = n - 2; i >= 0; i--) {
            if(nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 1;
        for(int i = 0; i < n; i++) {
            int l = (i > 0) ? left[i - 1] : 0;
            int r = (i < n - 1) ? right[i + 1] : 0;
            if(i == 0 || i == n - 1) ans = max(ans, l + r + 1);
            else if(nums[i - 1] <= nums[i + 1]) ans = max(ans, l + r + 1);
            else ans = max(ans, max(l, r) + 1);
        }

        return ans;
    }
};
