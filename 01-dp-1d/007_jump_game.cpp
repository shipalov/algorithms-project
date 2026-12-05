// https://leetcode.com/problems/jump-game/
// Сложность: Medium
// Состояние: dp[i] — можно ли добраться до i-го индекса
// Переход: если dp[i] == true, то dp[j] = true для j от i + 1 до min(i + nums[i], n - 1)
// База: dp[0] = true (остальные инициализированы false)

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
