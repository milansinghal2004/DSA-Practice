// 191-number-of-1-bits.cpp;leetcode;help;bit0manipulation

class Solution {
public:
    int hammingWeight(int n) {
        int count = 0;
        while(n > 0) {
            if(n & 1) {
                count++;
            }

            n = n >> 1;
        }

        return count;
    }
};
