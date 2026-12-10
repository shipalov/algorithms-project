// https://leetcode.com/problems/knight-dialer/
// Сложность: Medium
// Состояние: dp[i][j] — количество номеров длины i, оканчивающихся на цифру j (по модулю 10^9 + 7)
// Переход: dp[i][moves[j][k]] = (dp[i][moves[j][k]] + dp[i - 1][j]) % 1000000007 для каждой цифры j от 0 до 9 и каждого хода коня из moves[j]
// База: dp[1][j] = 1 для всех j от 0 до 9 (остальные изначально 0)

class Solution {
public:
    int knightDialer(int n) {
        vector<vector<int>> moves(10);
        moves[0] = {4, 6};
        moves[1] = {6, 8};
        moves[2] = {7, 9};
        moves[3] = {4, 8};
        moves[4] = {3, 9, 0};
        moves[5] = {};
        moves[6] = {1, 7, 0};
        moves[7] = {2, 6};
        moves[8] = {1, 3};
        moves[9] = {4, 2};
        vector<vector<int>> dp(n + 1, vector<int>(10, 0));
        for (int i = 0; i <= 9; i++) {
            dp[1][i] = 1;
        }
        for (int i = 2; i <= n; i++) {
            for (int j = 0; j <= 9; j++) {
                for (int k = 0; k < moves[j].size(); k++) {
                    dp[i][moves[j][k]] += dp[i - 1][j];
                    dp[i][moves[j][k]] %= 1000000007;
                }
            }
        }
        int ans = 0;
        for (int i = 0; i <= 9; i++) {
            ans += dp[n][i];
            ans %= 1000000007;
        }
        return ans;
    }
};
