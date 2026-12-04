// 2124-check-if-all-a-appear-before-all-b.cpp;leeetcode;self;math

class Solution {
public:
    bool checkString(string s) {
        bool foundB = false;

        for (char ch : s) {
            if (ch == 'b') {
                foundB = true;
            }
            else if (ch == 'a' && foundB) {
                return false;
            }
        }

        return true;
    }
};
