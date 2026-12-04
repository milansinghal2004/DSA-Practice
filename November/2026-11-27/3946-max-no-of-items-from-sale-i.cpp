// 3946-max-no-of-items-from-sale-i.cpp;leetcode;dp;help

class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> price(n), value(n);
        for (int i = 0; i < n; i++) {
            price[i] = items[i][1];
            int freeItems = 0;
            for (int j = 0; j < n; j++) {
                if (i != j && items[j][0] % items[i][0] == 0) {
                    freeItems++;
                }
            }

            value[i] = 1 + freeItems;
        }

        set<int> prices;
        for (int p : price) {
            prices.insert(p);
        }

        int ans = 0;
        const int NEG = -1e9;
        for (int p : prices) {
            vector<int> dp0(budget + 1, NEG);
            vector<int> dp1(budget + 1, NEG);

            dp0[0] = 0;
            for (int i = 0; i < n; i++) {
                if (price[i] < p)
                    continue;

                for (int b = budget; b >= price[i]; b--) {
                    if (dp1[b - price[i]] != NEG) {
                        dp1[b] = max(
                            dp1[b],
                            dp1[b - price[i]] + value[i]
                        );
                    }

                    if (dp0[b - price[i]] != NEG) {
                        if (price[i] == p) {
                            dp1[b] = max(
                                dp1[b],
                                dp0[b - price[i]] + value[i]
                            );
                        } else {
                            dp0[b] = max(
                                dp0[b],
                                dp0[b - price[i]] + value[i]
                            );
                        }
                    }
                }
            }

            for (int b = 0; b <= budget; b++) {
                if (dp1[b] != NEG) {
                    ans = max(
                        ans,
                        dp1[b] + (budget - b) / p
                    );
                }
            }
        }

        return ans;
    }
};