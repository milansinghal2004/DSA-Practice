// 819-most-common-words.cpp;leetcode;string;help

class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_set<string> ban(banned.begin(), banned.end());
        unordered_map<string, int> freq;
        for (char &c : paragraph) {
            if (ispunct(c)) {
                c = ' ';
            }
            c = tolower(c);
        }

        stringstream ss(paragraph);
        string word;
        while (ss >> word) {
            if (ban.find(word) == ban.end()) {
                freq[word]++;
            }
        }

        string ans = "";
        int maxi = 0;
        for (auto it : freq) {
            if (it.second > maxi) {
                maxi = it.second;
                ans = it.first;
            }
        }

        return ans;
    }
};
