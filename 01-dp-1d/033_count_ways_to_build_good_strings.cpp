// https://leetcode.com/problems/count-ways-to-build-good-strings/
// Сложность: Medium
// Состояние: dp[i] — количество хороших строк длины i (по модулю 10^9 + 7)
// Переход: для каждого i от 0 до high - 1 прибавляем dp[i] к dp[i + zero] (если i + zero <= high) и к dp[i + one] (если i + one <= high) по модулю 1000000007; ответ — сумма dp[i] при i от low до high
// База: dp[0] = 1 (остальные изначально 0)

class Solution {
public:
    int countGoodStrings(int low, int high, int zero, int one) {
        vector<int> dp(high + 1);
        dp[0] = 1;
        for (int i = 0; i < high; i++) {
            if (i + zero <= high) {
                dp[i + zero] += dp[i];
                dp[i + zero] %= 1000000007;
            }
            if (i + one <= high) {
                dp[i + one] += dp[i];
                dp[i + one] %= 1000000007;
            }
        }
        int ans = 0;
        for (int i = low; i <= high; i++) {
            ans += dp[i];
            ans %= 1000000007;
        }
        return ans;
    }
};
