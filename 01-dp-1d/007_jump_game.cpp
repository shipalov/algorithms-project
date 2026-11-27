// https://leetcode.com/problems/jump-game/

class Solution {
public:
    bool canJump(vector<int>& nums) {
        vector<bool> dp(nums.size(), false);
        dp[0] = true;
        int n = nums.size();
        for (int i = 0; i < dp.size(); i++) {
            if (dp[i] == false) {
                continue;
            }
            for (int j = i + 1; j <= min(i + nums[i], n - 1); j++) {
                dp[j] = true;
            }
        }
        return dp[n - 1];
    }
};
