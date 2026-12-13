// https://leetcode.com/problems/delete-and-earn/
// Сложность: Medium
// Состояние: dp[i] — максимальное количество очков из значений от 0 до i (изначально в dp[x] накапливается сумма всех вхождений x)
// Переход: dp[i] = max(dp[i - 2] + dp[i], dp[i - 1]) для всех i от 2 до n
// База: dp[0] = 0, dp[1] равна сумме всех единиц в nums

class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int n = *max_element(nums.begin(), nums.end());
        vector<int> dp(n + 1);
        for (int x : nums) {
            dp[x] += x;
        }
        for (int i = 2; i <= n; i++) {
            dp[i] = max(dp[i - 2] + dp[i], dp[i - 1]);
        }
        return dp[n];
    }
};
