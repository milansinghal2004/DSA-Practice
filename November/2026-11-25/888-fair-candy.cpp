// 888-fair-candy.cpp;leetcode;self

class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        int sumA = 0, sumB = 0;
        for(int i : aliceSizes) {
            sumA += i;
        }
        
        for(int i : bobSizes) {
            sumB += i;
        }
        
        int diff = (sumA - sumB) / 2;
        unordered_set<int> bobSet(bobSizes.begin(), bobSizes.end());
        for(int i : aliceSizes) {
            int j = i - diff;
            if(bobSet.count(j)) {
                return {i, j};
            }
        }
        
        return {};
    }
};
