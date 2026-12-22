// 209-min-size-subarraysum.cpp;leetcode;binary-search;self

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0, sum = 0, min = INT_MAX;
        for(int i = 0; i < nums.size(); i++) {
            sum = sum + nums[i];
            while(sum >= target) {
                int current = (i - left + 1);
                if(current < min) {
                    min = current;
                }
                sum = sum - nums[left];
                left++;
            }
        }

        if (min == INT_MAX) {
            return 0;
        } else {
            return min;
        }
    }
};