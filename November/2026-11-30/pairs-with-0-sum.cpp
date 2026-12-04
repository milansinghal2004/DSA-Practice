// pairs-with-0-sum;gfg;self

class Solution {
public:
    vector<vector<int>> getPairs(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        vector<vector<int>> ans;

        int left = 0;
        int right = arr.size() - 1;

        while(left < right) {
            int sum = arr[left] + arr[right];
            if(sum == 0) {
                ans.push_back({arr[left], arr[right]});

                int a = arr[left];
                int b = arr[right];

                while(left < right && arr[left] == a) {
                    left++;
                }

                while(left < right && arr[right] == b) {
                    right--;
                }
            } else if(sum < 0) {
                left++;
            } else {
                right--;
            }
        }

        return ans;
    }
};