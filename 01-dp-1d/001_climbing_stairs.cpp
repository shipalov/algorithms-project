// https://leetcode.com/problems/climbing-stairs/
// Сложность: Easy
// Состояние: dp[i] — количество способов добраться до i-й ступени
// Переход: dp[i + 1] += dp[i], dp[i + 2] += dp[i] (шагаем с i-й ступени на +1 или +2)
// База: dp[0] = 1 (остальные изначально 0)

class Solution {
public:
    int climbStairs(int n) {
        vector<int> dp(n+2);
        dp[0] = 1;
        for (int i = 0; i < n; i++) {
            dp[i+1] += dp[i];
            dp[i+2] += dp[i];
        }
        return dp[n];
    }
};
