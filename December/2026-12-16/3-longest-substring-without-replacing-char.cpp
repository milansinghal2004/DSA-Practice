// 3-longest-substring-without-replacing-char.cpp;leetcode;sliding-window

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int length = 0, maxL = 0, j = 0;
        map<char, int> mp;

        for(int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
            length++;

            while(mp[s[i]] > 1) {
                mp[s[j++]]--;
                length--;
            }

            maxL = max(maxL, length);
        }

        return maxL;
    }
};