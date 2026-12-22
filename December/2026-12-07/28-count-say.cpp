// 28-count-say.cpp;leetcode;string;self

class Solution {
public:
    string countAndSay(int n) {
        string s = "1";
        for (int k = 1; k < n; k++) {
            string next = "";
            int i = 0;
            while (i < s.size()) {
                int j = i;
                while (j < s.size() && s[j] == s[i]) {
                    j++;
                }

                int count = j - i;

                next += to_string(count);
                next += s[i];

                i = j;   
            }

            s = next;
        }

        return s;
    }
};