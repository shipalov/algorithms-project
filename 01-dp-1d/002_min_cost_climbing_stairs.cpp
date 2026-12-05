// https://leetcode.com/problems/min-cost-climbing-stairs/
// Сложность: Easy
// Состояние: dp[i] — минимальная стоимость добраться до i-й ступени (n — вершина лестницы)
// Переход: dp[i] = min(dp[i - 1] + cost[i - 1], dp[i - 2] + cost[i - 2]) (приходим с i-1 или i-2, оплачивая шаг с неё)
// База: dp[0] = 0, dp[1] = 0 (стартовать можно бесплатно с 0-й или 1-й ступени)

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n + 1);
        for (int i = 2; i <= n; i++) {
            dp[i] = min(dp[i - 1] + cost[i - 1], dp[i - 2] + cost[i - 2]);
        }
        return dp[n];
    }
};
