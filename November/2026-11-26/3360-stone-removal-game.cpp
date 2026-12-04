// 3360-stone-removal-game.cpp;math;leetcode;help

class Solution {
public:
    bool canAliceWin(int n) {
        int stones = 10;
        bool aliceTurn = true;

        while (n >= stones) {
            n -= stones;
            stones--;

            aliceTurn = !aliceTurn;
        }

        return !aliceTurn;
    }
};