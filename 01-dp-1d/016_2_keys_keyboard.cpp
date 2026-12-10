// https://leetcode.com/problems/2-keys-keyboard/
// Сложность: Medium
// Состояние: dp[i] — минимальное количество операций, чтобы получить ровно i символов 'A'
// Переход: dp[i] = min(dp[i], dp[j] + i / j) для всех делителей j числа i (1 <= j < i)
// База: dp[1] = 0 (остальные инициализированы 1e9)

class Solution {
public:
    int minSteps(int n) {
        vector<int> dp(n + 1, 1e9);
        dp[1] = 0;
        for (int i = 2; i <= n; i++) {
            for (int j = 1; j < i; j++) {
                if (i % j != 0) {
                    continue;
                }
                dp[i] = min(dp[i], dp[j] + i / j);
            }
        }
        return dp[n];
    }
};
