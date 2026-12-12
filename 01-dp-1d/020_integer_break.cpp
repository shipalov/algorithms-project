// https://leetcode.com/problems/integer-break/
// Сложность: Medium
// Состояние: dp[i] — максимальное произведение слагаемых при разбиении числа i (минимум на два слагаемых)
// Переход: dp[i] = max({dp[i], (i - j) * j, dp[i - j] * j}) для всех j от 1 до i - 1
// База: dp[1] = 1 (остальные изначально 0)

class Solution {
public:
    int integerBreak(int n) {
        vector<int> dp(n + 1);
        dp[1] = 1;
        for (int i = 2; i <= n; i++) {
            for (int j = 1; j < i; j++) {
                dp[i] = max(dp[i], (i - j) * j);
                dp[i] = max(dp[i], dp[i - j] * j);
            }
        }
        return dp[n];
    }
};
