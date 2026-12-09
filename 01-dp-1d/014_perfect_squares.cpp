// https://leetcode.com/problems/perfect-squares/
// Сложность: Medium
// Состояние: dp[i] — минимальное количество полных квадратов, сумма которых равна i
// Переход: dp[i] = min(dp[i], dp[i - j * j] + 1) для всех j >= 1 при j * j <= i
// База: dp[0] = 0 (остальные инициализированы 1e9)

class Solution {
public:
    int numSquares(int n) {
        vector<int> dp(n + 1, 1e9);
        dp[0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j * j <= i; j++) {
                dp[i] = min(dp[i], dp[i - j * j] + 1);
            }
        }
        return dp[n];
    }
};
