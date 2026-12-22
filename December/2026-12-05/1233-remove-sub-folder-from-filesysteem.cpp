// 1233-remove-sub-folder-from-filesysteem.cpp;leetcode;self

class Solution {
public:
    vector<string> removeSubfolders(vector<string>& folder) {
        sort(folder.begin(), folder.end());
        vector<string> ans;

        for (string i : folder) {
            if (ans.empty() || 
                ans.back() != i.substr(0, ans.back().size()) ||
                i[ans.back().size()] != '/') {
                
                ans.push_back(i);
            }
        }

        return ans;
    }
};
