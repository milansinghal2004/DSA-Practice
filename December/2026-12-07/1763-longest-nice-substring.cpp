// 1763-longest-nice-substring.cpp;leeetcode;devide-conquer;

class Solution {
public:
    string longestNiceSubstring(string s) {
        int n = s.size();
        if (n < 2)
            return "";

        unordered_set<char> st(s.begin(), s.end());
        for (int i = 0; i < n; i++) {
            char ch = s[i];
            if (st.count(tolower(ch)) && st.count(toupper(ch)))
                continue;

            string left = longestNiceSubstring(s.substr(0, i));
            string right = longestNiceSubstring(s.substr(i + 1));

            return (left.size() >= right.size()) ? left : right;
        }

        return s;
    }
};
