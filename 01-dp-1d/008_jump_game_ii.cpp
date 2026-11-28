// https://leetcode.com/problems/jump-game-ii/

class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 1e9);
        dp[0] = 0;
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j <= min(i + nums[i], n - 1); j++) {
                dp[j] = min(dp[i] + 1, dp[j]);
            }
        }
        return dp[n - 1];
    }
};
